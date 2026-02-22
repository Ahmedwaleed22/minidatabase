#include "Database.h"
#include <iostream>

Database::Database() {
    // Load database + WAL on startup
    storage.loadDB(memoryMap);
}

void Database::execute(const std::vector<std::string>& tokens) {
    if (tokens.empty()) return;

    const std::string& cmd = tokens[0];

    if (cmd == "put") {
        if (tokens.size() < 3) {
            std::cout << "Usage: put <key> <value>\n";
            return;
        }
        handlePut(tokens[1], tokens[2]);
    }
    else if (cmd == "get") {
        if (tokens.size() < 2) {
            std::cout << "Usage: get <key>\n";
            return;
        }
        handleGet(tokens[1]);
    }
    else if (cmd == "del") {
        if (tokens.size() < 2) {
            std::cout << "Usage: del <key>\n";
            return;
        }
        handleDel(tokens[1]);
    }
    else if (cmd == "exit") {
        std::exit(0);
    }
    else {
        std::cout << "Unknown command\n";
    }
}

void Database::handlePut(const std::string& key, const std::string& value) {
    // Write ahead log first
    storage.appendWAL("PUT " + key + " " + value);

    // Update memory
    memoryMap[key] = value;

    std::cout << "OK\n";
}

void Database::handleGet(const std::string& key) {
    auto it = memoryMap.find(key);

    if (it == memoryMap.end()) {
        std::cout << "(nil)\n";
        return;
    }

    std::cout << it->second << "\n";
}

void Database::handleDel(const std::string& key) {
    storage.appendWAL("DEL " + key);

    memoryMap.erase(key);

    std::cout << "OK\n";
}