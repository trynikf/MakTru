if(NOT SORT_LIB)
    set(SORT_LIB sortlib)
endif()

if(NOT FACTORIAL_LIB)
    set(FACTORIAL_LIB factorlib)
endif()

set(SOURCES
    test_factorial.cpp
    test_bubble_sort_classic.cpp
    test_bubble_sort_no_swapped.cpp
    test_bubble_sort_last_swap.cpp
    test_shaker_sort_classic.cpp
    test_shaker_sort_optimized.cpp
    test_odd_even_sort.cpp
    test_comb_sort.cpp
    test_selection_sort.cpp
    test_insert_sort_classic.cpp
    test_insert_sort_binary.cpp
    test_shell_sort.cpp
    test_quick_sort.cpp
    test_merge_sort.cpp
    test_heap_sort.cpp
    test_intro_sort.cpp
    test_lsd_sort.cpp
    test_msd_sort.cpp
)

foreach(test_name ${SOURCES})
    get_filename_component(exe_name ${test_name} NAME_WE)
    add_executable(${exe_name} ${test_name})
    target_link_libraries(${exe_name} gtest ${SORT_LIB} ${FACTORIAL_LIB})
    add_test(${exe_name} ${exe_name})
endforeach()