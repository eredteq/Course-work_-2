cmake_minimum_required(VERSION 3.15)
project(CalculatorProject)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include_directories(include)

add_library(calculator STATIC src/calculator.cpp)

add_executable(calculator_app src/main.cpp)

target_link_libraries(calculator_app PRIVATE calculator)

