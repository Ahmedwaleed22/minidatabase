#include <iostream>
#include "parser.h"

using namespace std;

int main() {
    string command;
    cout << "> ";
    getline(cin, command);
    cout << endl;

    parseCommand(command);

    return 1;
}