cmake_minimum_required(VERSION 3.10)

project(DataSuMoth)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

file(GLOB_RECURSE SOURCES "src/*.cpp")
add_executable(exec ${SOURCES})
target_include_directories(exec PUBLIC include)

enable_testing()
