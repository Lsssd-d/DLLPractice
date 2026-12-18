cmake_minimum_required(VERSION 3.20)
project(Task1)

set(CMAKE_CXX_STANDARD 17)

add_library(MathLib SHARED MathLib.cpp MathLib.h)
target_compile_definitions(MathLib PRIVATE MATHLIB_EXPORTS)

add_executable(Task1 main.cpp)
target_link_libraries(Task1 PRIVATE MathLib)
