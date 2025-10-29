cmake_minimum_required(VERSION 3.10)
project(Pacman)

set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_CXX_STANDARD 23)
set(EXPORT_COMPILE_COMMANDS ON)
add_executable(pacman src/main.cpp)
install(TARGETS pacman DESTINATION bin)