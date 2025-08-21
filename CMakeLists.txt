cmake_minimum_required(VERSION 3.9.1)

project(Crayon)

set(CMAKE_CXX_STANDARD 14)

find_package(SDL3 CONFIG REQUIRED)

add_subdirectory(src)
