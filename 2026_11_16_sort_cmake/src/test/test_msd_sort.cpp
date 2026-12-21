#include <gtest/gtest.h>
#include "sort.hpp"

TEST(MsdSort, Equal) {
    int actual[] = {170, 45, 75, 90, 802, 24, 2, 66};
    const int n = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {2, 24, 45, 66, 75, 90, 170, 802};
    tmv::msd_sort(actual, 0, n - 1, 2);
    for (int i = 0; i < n; i++) ASSERT_EQ(expected[i], actual[i]) << "index " << i;
}

TEST(MsdSort, WithoutEqualElements) {
    int actual[] = {11, 11, 2, 2, 1, 1, 3};
    const int n = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {1, 1, 2, 2, 3, 11, 11};
    tmv::msd_sort(actual, 0, n - 1, 1);
    for (int i = 0; i < n; i++) ASSERT_EQ(expected[i], actual[i]) << "index " << i;
}

TEST(MsdSort, EdgeCases) {
    int sorted[] = {1, 2, 3, 4, 5};
    tmv::msd_sort(sorted, 0, 4, 0);
    for (int i = 0; i < 5; i++) ASSERT_EQ(sorted[i], i + 1);

    int one[] = {7};
    tmv::msd_sort(one, 0, 0, 0);
    ASSERT_EQ(one[0], 7);

    int zeros[] = {0, 0, 0};
    tmv::msd_sort(zeros, 0, 2, 0);
    for (int i = 0; i < 3; i++) ASSERT_EQ(zeros[i], 0);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}