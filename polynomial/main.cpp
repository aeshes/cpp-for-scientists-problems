#include <gtest/gtest.h>
#include "polynomial.h"

TEST(Polynomial, CreateDefault) {
    polynomial p(0);
    EXPECT_EQ(p.power(), 0);
}

TEST(Polynomial, InitializerList) {
    polynomial p = {1, 2, 3, 4};
    EXPECT_EQ(p.power(), 3);
    EXPECT_EQ(p[0], 1);
    EXPECT_EQ(p[3], 4);
}

TEST(Polynomial, CopyConstructor) {
    polynomial p = {1, 2, 3, 4};
    polynomial q = p;
    EXPECT_TRUE(p == q);
}

TEST(Polynomial, CopyAssignment) {
    polynomial p = {1, 2, 3, 4};
    polynomial q(3);
    q = p;
    EXPECT_TRUE(p == q);
}

