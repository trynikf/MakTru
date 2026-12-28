#include <gtest/gtest.h>
#include "factorial.hpp"

TEST(Factorial_Equal_Test, Equal) {
    int number = 5;
    const int answer = 120;
    tmv::factorial(number);
    ASSERT_EQ(answer, tmv::factorial(number));
}




int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}