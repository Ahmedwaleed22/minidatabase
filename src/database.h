#ifndef DATABASE_H
#define DATABASE_H

#include <unordered_map>
#include <string>
#include <vector>

#include "Storage.h"

class Database {
public:
    Database();

    // Execute tokenized command: ["put","key","value"]
    void execute(const std::vector<std::string>& tokens);

private:
    std::unordered_map<std::string, std::string> memoryMap;
    Storage storage;

    void handlePut(const std::string& key, const std::string& value);
    void handleGet(const std::string& key);
    void handleDel(const std::string& key);
};

#endif