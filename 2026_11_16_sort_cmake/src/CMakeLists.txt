cmake_minimum_required(VERSION 3.16)
project(sort_project CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_SUPPRESS_REGENERATION true)

enable_testing()

add_subdirectory(${CMAKE_CURRENT_SOURCE_DIR}/../lib/googletest
                 ${CMAKE_CURRENT_BINARY_DIR}/googletest-build)

add_subdirectory(sort)
add_subdirectory(test)
add_subdirectory(bench)