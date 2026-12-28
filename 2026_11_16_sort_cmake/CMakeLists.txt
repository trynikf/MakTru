cmake_minimum_required(VERSION 4.5.2)
project(sort_project CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_SUPPRESS_REGENERATION true)

enable_testing()

add_subdirectory(lib/googletest
                 ${CMAKE_CURRENT_BINARY_DIR}/googletest-build)

add_subdirectory(src)
