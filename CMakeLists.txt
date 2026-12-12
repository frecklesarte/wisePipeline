# License
# Copyright
# Maintained by: David Valencia

#################################################################
# CMake Configs

cmake_minimum_required(VERSION 3.14)

#################################################################
# Project

project(wisePipeline LANGUAGES CXX)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

#################################################################
# Pybind11 Tools

set(PYBIND11_FINDPYTHON ON)
find_package(pybind11 CONFIG REQUIRED)
pybind11_add_module(py_core source/wisePipeline/core/python/py_core.cc)


#################################################################
# Subdirectories

add_subdirectory(source/wisePipeline/)

#################################################################
# target_Pybind_libraries

target_link_libraries(wisePipeline PRIVATE pybind11::embed)

#################################################################
# Include directories

target_include_directories(wisePipeline PRIVATE source/wisePipeline/)

#################################################################
