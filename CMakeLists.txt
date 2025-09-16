cmake_minimum_required(VERSION 3.21)
project(lesson_1)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(lesson_1
        Date.cpp
        Date.h
        Product.cpp
        Product.h
        Shop.cpp
        Shop.h
        main.cpp)
