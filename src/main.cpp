#include<iostream>
#include<filesystem>
#include "parser.h"

using namespace std;

void createDataDirectory() {
    std::filesystem::create_directories("data");

}

int main() {
    createDataDirectory();

    string command;
    cout << "> ";
    getline(cin, command);
    cout << endl;

    parseCommand(command);

    return 1;
}