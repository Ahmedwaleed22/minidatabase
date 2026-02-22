cmake_minimum_required(VERSION 4.1)
project(mini_database)

set(CMAKE_CXX_STANDARD 26)

add_executable(mini_database src/main.cpp
        src/parser.cpp
        src/parser.h
        src/database.cpp
        src/database.h
        src/storage.h
        src/storage.cpp
)
