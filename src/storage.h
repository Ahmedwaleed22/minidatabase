//
// Created by Ahmed Waleed on 23/02/2026.
//

#ifndef STORAGE_H
#define STORAGE_H

#include <string>
#include <unordered_map>

class Storage {
public:
    Storage();

    void appendWAL(const std::string& line);
    void loadDB(std::unordered_map<std::string, std::string>& map);
    void compact(const std::unordered_map<std::string, std::string>& map);

private:
    std::string dbFile;
    std::string walFile;
};

#endif