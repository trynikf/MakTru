set(LIB_NAME_SORT sortlib)
add_library(${LIB_NAME_SORT} SHARED sort.cpp)
target_include_directories(${LIB_NAME_SORT} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
set(SORT_LIB ${LIB_NAME_SORT} PARENT_SCOPE)