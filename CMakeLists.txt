cmake_minimum_required(VERSION 4.0)
project(Type_Aliases)

set(CMAKE_CXX_STANDARD 20)

add_executable(Type_Aliases main.cpp
        "utility pair.cpp"
        "utility Pair 2.cpp"
        "Creating an Alias with using.cpp"
        "Project Wide Aliases Scope.cpp"
        types.h
        "std conditional.cpp"
        "Using typedef.cpp")
