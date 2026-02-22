//
// Created by Ahmed Waleed on 22/02/2026.
//
#pragma once
#include<string>
#include<vector>

#ifndef MINI_DATABASE_PARSER_H
#define MINI_DATABASE_PARSER_H

std::vector<std::string> tokenize(char command[]);
int parseCommand(const std::string& command);

#endif //MINI_DATABASE_PARSER_H