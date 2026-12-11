# License
# Copyright
# Maintained by: David Valencia

#################################################################
# CMake Configs

cmake_minimum_required(VERSION 3.10)

#################################################################
# Project

project(wisePipeline)

#################################################################
# Pybind11 Tools

set(PYBIND11_FINDPYTHON ON)
find_package(pybind11 CONFIG REQUIRED)

#################################################################
# Exectuable Target

add_executable(wisePipeline ./source/wisePipeline/core/core.cc)

#################################################################

target_link_libraries(wisePipeline PRIVATE pybind11::pybind11)

#################################################################
