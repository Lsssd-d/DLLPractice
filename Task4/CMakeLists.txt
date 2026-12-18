cmake_minimum_required(VERSION 3.20)
project(Task4)

set(CMAKE_CXX_STANDARD 17)

add_library(CounterLib SHARED CounterLib.cpp CounterLib.h)
target_compile_definitions(CounterLib PRIVATE COUNTERLIB_EXPORTS)

add_executable(Task4 main.cpp)
target_link_libraries(Task4 PRIVATE CounterLib)
