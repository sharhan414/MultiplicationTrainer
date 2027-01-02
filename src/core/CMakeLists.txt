cmake_minimum_required(VERSION 3.15)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(core STATIC MultiNums.cpp MultiNums.h  MathTrainer.cpp  MathTrainer.h RandomNums.h)




