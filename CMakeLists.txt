cmake_minimum_required(VERSION 3.30)
project(Dasari_Program1)

set(CMAKE_CXX_STANDARD 20)

add_executable(Dasari_Program1 driver.cpp
        CDLinkedList.h
        mtflist.h
        transposelist.h)
