cmake_minimum_required(VERSION 3.14)
project(wisePipeline)

target_sources(wisePipeline
    PRIVATE
        py_core.cc
        py_core.h
)

target_include_directories(wisePipeline PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
