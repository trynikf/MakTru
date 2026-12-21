add_library(sortlib SHARED sort.cpp)
target_include_directories(sortlib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
set(SORT_LIB sortlib PARENT_SCOPE)