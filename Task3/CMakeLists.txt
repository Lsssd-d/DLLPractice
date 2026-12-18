cmake_minimum_required(VERSION 3.20)
project(Task3)

set(CMAKE_CXX_STANDARD 17)

add_library(DynamicLib SHARED DynamicLib.cpp DynamicLib.h)
target_compile_definitions(DynamicLib PRIVATE DYNAMICLIB_EXPORTS)
set_target_properties(DynamicLib PROPERTIES PREFIX "")

add_executable(Task3 main.cpp)
add_dependencies(Task3 DynamicLib)
