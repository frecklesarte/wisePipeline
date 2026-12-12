cmake_minimum_required(VERSION 3.14)
project(wisePipeline CXX)

# Create the target with no inital sources
add_executable(wisePipeline)

add_subdirectory(app)
add_subdirectory(core)
