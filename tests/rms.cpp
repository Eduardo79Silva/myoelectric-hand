#include "rms.hpp"

#include <gtest/gtest.h>

TEST(RMSTest, CalculatesCorrectValue) {
  std::vector<double> data = {0, 0, 6, -6, 0, 0, 0, 0};
  EXPECT_EQ(rms(data, 0, 8), 3);
}

TEST(RMSTest, CalculatesZeroValue) {
  std::vector<double> data = {0, 0, 0, 0, 0, 0, 0, 0};
  EXPECT_EQ(rms(data, 0, 8), 0);
}
