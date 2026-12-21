#include <gtest/gtest.h>
#include "sort.hpp"

TEST(BubbleSortNoSwapped, Equal) {
    int actual[] = {1, 8, 2, 5, 3, 11};
    const int n = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {1, 2, 3, 5, 8, 11};
    tmv::bubble_sort_no_swapped(actual, n);
    for (int i = 0; i < n; i++) ASSERT_EQ(expected[i], actual[i]) << "index " << i;
}

TEST(BubbleSortNoSwapped, WithoutEqualElements) {
    int actual[] = {4, 2, 4, 1, 2, 1, 4};
    const int n = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {1, 1, 2, 2, 4, 4, 4};
    tmv::bubble_sort_no_swapped(actual, n);
    for (int i = 0; i < n; i++) ASSERT_EQ(expected[i], actual[i]) << "index " << i;
}

TEST(BubbleSortNoSwapped, EdgeCases) {
    int sorted[] = {1, 2, 3, 4, 5};
    tmv::bubble_sort_no_swapped(sorted, 5);
    for (int i = 0; i < 5; i++) ASSERT_EQ(sorted[i], i + 1);
    int neg[] = {-3, 0, -1, 2, -5};
    int exp_neg[] = {-5, -3, -1, 0, 2};
    tmv::bubble_sort_no_swapped(neg, 5);
    for (int i = 0; i < 5; i++) ASSERT_EQ(neg[i], exp_neg[i]);
    int one[] = {42};
    tmv::bubble_sort_no_swapped(one, 1);
    ASSERT_EQ(one[0], 42);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}