cmake_minimum_required(VERSION 3.20)

project(cpp-raytracer)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(cpp-raytracer
    src/main.cpp
)

target_include_directories(cpp-raytracer PRIVATE include)
