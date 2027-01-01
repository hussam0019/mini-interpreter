cmake_minimum_required(VERSION 3.16)
project(mini_interpreter LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(mini_interpreter
    src/main.cpp
    src/lexer.cpp
)

target_include_directories(mini_interpreter PRIVATE include)
target_compile_options(mini_interpreter PRIVATE -Wall -Wextra -Wpedantic)
