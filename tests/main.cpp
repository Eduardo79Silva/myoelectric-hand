#include "gtest/gtest.h"
#include <gtest/gtest.h>

#include "muscle_activation.hpp"

TEST(MuscleActivationTest, ReturnsOpenBelowThreshold) {
  EXPECT_EQ(muscle_threshold(0.3f), "OPEN");
}

TEST(MuscleActivationTest, ReturnsClosedAboveThreshold) {
  EXPECT_EQ(muscle_threshold(0.8f), "CLOSED");
}

TEST(MuscleActivationTest, ReturnsClosedAtThreshold) {
  EXPECT_EQ(muscle_threshold(0.5f), "CLOSED");
}

TEST(MuscleActivationTest, ReturnsOpenAtZero) {
  EXPECT_EQ(muscle_threshold(0.0f), "OPEN");
}

TEST(MuscleActivationTest, ReturnsClosedAtMaximumActivation) {
  EXPECT_EQ(muscle_threshold(1.0f), "CLOSED");
}

TEST(MuscleActivationTest, ThrowsInvalidInputType) {
  ASSERT_DEATH(muscle_threshold(10.0f), "");
}
