cmake_minimum_required(VERSION 3.20)
project(Task2)

set(CMAKE_CXX_STANDARD 17)

add_library(ArithLib SHARED ArithLib.cpp ArithLib.h)
target_compile_definitions(ArithLib PRIVATE ARITHLIB_EXPORTS)

add_executable(Task2 main.cpp)
target_link_libraries(Task2 PRIVATE ArithLib)
