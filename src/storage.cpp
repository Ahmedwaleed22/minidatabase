//
// Created by Ahmed Waleed on 23/02/2026.
//

#include "Storage.h"

#include <fstream>
#include <filesystem>
#include <sstream>
#include <iostream>

namespace fs = std::filesystem;

Storage::Storage() {
    // Put data folder in project root (adjust if needed)
    fs::create_directories("../data");

    dbFile  = "../data/minidb.db";
    walFile = "../data/wal.log";
}

void Storage::appendWAL(const std::string& line) {
    std::ofstream wal(walFile, std::ios::app);

    if (!wal) {
        std::cerr << "Failed to open WAL file\n";
        return;
    }

    wal << line << '\n';
    wal.flush();   // ensure written immediately
}

void Storage::loadDB(std::unordered_map<std::string, std::string>& map) {
    std::ifstream db(dbFile);

    if (!db) {
        // First run: DB doesn't exist yet
        return;
    }

    std::string key;
    std::string value;

    while (db >> key >> value) {
        map[key] = value;
    }

    // Replay WAL
    std::ifstream wal(walFile);
    if (!wal) return;

    std::string op;

    while (wal >> op) {
        if (op == "PUT") {
            wal >> key >> value;
            map[key] = value;
        } else if (op == "DEL") {
            wal >> key;
            map.erase(key);
        }
    }
}

void Storage::compact(const std::unordered_map<std::string, std::string>& map) {
    // Rewrite full DB
    std::ofstream db(dbFile, std::ios::trunc);

    if (!db) {
        std::cerr << "Failed to write DB file\n";
        return;
    }

    for (const auto& [key, value] : map) {
        db << key << " " << value << '\n';
    }

    db.close();

    // Clear WAL
    std::ofstream wal(walFile, std::ios::trunc);
}