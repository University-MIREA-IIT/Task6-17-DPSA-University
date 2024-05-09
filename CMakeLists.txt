cmake_minimum_required(VERSION 3.27)
project(Task5_17_DPSA_University)

set(CMAKE_CXX_STANDARD 17)

add_executable(Task5_17_DPSA_University source/main.cpp
        include/task.h
        include/utils.h
        source/modules/utils.cpp
        source/modules/task.cpp)
