add_executable(bench main.cpp)
target_link_libraries(bench PRIVATE ${SORT_LIB} ${FACTORIAL_LIB})