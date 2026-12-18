cmake_minimum_required(VERSION 3.20)
project(Task5)

set(CMAKE_CXX_STANDARD 17)

add_library(StatsLib SHARED StatsLib.cpp StatsLib.h)
target_compile_definitions(StatsLib PRIVATE STATSLIB_EXPORTS)

add_executable(Task5 main.cpp)
target_link_libraries(Task5 PRIVATE StatsLib)
