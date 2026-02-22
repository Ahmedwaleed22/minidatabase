#include<iostream>
#include<filesystem>
#include <map>

#include "parser.h"
#include "database.h"

using namespace std;

int main() {
    Database db;

    std::string line;

    while (true) {
        std::cout << "> ";
        std::getline(std::cin, line);

        auto tokens = parseCommand(line);

        db.execute(tokens);
    }
}