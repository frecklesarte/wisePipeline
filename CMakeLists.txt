# License
# Copyright
# Maintained by: David Valencia

#################################################################
# CMake Configs

cmake_minimum_required(VERSION 3.15)

#################################################################
# Project

project(wisePipeline LANGUAGES CXX)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

#################################################################
# Pybind11 Tools

set(PYBIND11_FINDPYTHON ON)
find_package(pybind11 CONFIG REQUIRED)

#################################################################
# Exectuable Target

add_executable(wisePipeline 
    source/wisePipeline/app/main.cc
    source/wisePipeline/core/python/py_core.cc
    source/wisePipeline/core/domain/directory_structures/post_production.cc
    source/wisePipeline/core/domain/directory_structures/pre_production.cc
    source/wisePipeline/core/domain/directory_structures/production.cc
    source/wisePipeline/core/domain/directory_structures/production_name.cc
    source/wisePipeline/core/services/directory_generation/validate_user_directory.cc
)

#################################################################

target_link_libraries(wisePipeline PRIVATE pybind11::embed)

#################################################################
