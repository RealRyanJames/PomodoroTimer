cmake_minimum_required(VERSION 4.4)
project(maps VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 26)

add_executable(Data_Types main.cpp
    Includes/Includes.h
    Structions/Structions.cpp
    Structions/imports/imports.h)
