cmake_minimum_required(VERSION 4.1)
project(caesar_cpp)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(caesar_cpp
        main.cpp
        pch.cpp
        pch.h)
