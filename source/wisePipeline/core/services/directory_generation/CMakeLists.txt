cmake_minimum_required(VERSION 3.14)

project(wisePipeline CXX)

target_sources(wisePipeline
    PRIVATE
        validate_user_directory.cc
        validate_user_directory.h
)

target_include_directories(wisePipeline PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
