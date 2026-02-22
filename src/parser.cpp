//
// Created by Ahmed Waleed on 22/02/2026.
//

#include "parser.h"
#include<iostream>
#include <sstream>
#include<vector>

std::vector<std::string> tokenize(const std::string& command) {
    std::istringstream iss(command);
    std::vector<std::string> tokens;
    std::string word;

    while (iss >> word) {
        tokens.push_back(word);
    }

    return tokens;
}

int parseCommand(const std::string& command) {
    const std::vector<std::string> tokenizedCommand = tokenize(command);
    const std::string& commandName = tokenizedCommand[0];

    if (strcmp(commandName.data(), "put") == 0) {
        const std::string& keyName = tokenizedCommand[1];
        const std::string& value = tokenizedCommand[2];


    }



    return 1;
}
