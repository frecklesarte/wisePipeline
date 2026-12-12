cmake_minimum_required(VERSION 3.14)
project(wisePipeline)

target_sources(wisePipeline
    PRIVATE
        pre_production.cc
        pre_production.h
        production.cc
        production.h
        post_production.cc
        post_production.h
        production_name.cc
        production_name.h
)

target_include_directories(wisePipeline PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
