cmake_minimum_required(VERSION 3.20)
project(Matrix VERSION 0.0.1 DESCRIPTION "Matrix class" LANGUAGES CXX)   # было C, исправлено на CXX

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_BUILD_TYPE Debug)

add_executable(matrix_class)

set(target_sources
    main.cpp
    Matrix.cpp
    matrix.h
)   # <- добавили закрывающую скобку

target_sources(matrix_class PRIVATE ${target_sources})

target_include_directories(matrix_class PUBLIC   
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}>
    $<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}>
)