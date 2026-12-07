#include "muscle_activation.hpp"
#include "finger.hpp"

#include <gtest/gtest.h>

TEST(MuscleActivationTest, ReturnsOpenBelowThreshold) {
  Finger finger;
  muscle_threshold(finger, 0.3f);
  EXPECT_EQ(finger.get_finger_state(), FingerState::OPEN);
}

TEST(MuscleActivationTest, ReturnsClosedAboveThreshold) {
  Finger finger;
  muscle_threshold(finger, 0.8f);
  EXPECT_EQ(finger.get_finger_state(), FingerState::CLOSED);
}

TEST(MuscleActivationTest, ReturnsClosedAtThreshold) {
  Finger finger;
  muscle_threshold(finger, 0.5f);
  EXPECT_EQ(finger.get_finger_state(), FingerState::CLOSED);
}

TEST(MuscleActivationTest, ReturnsOpenAtZero) {
  Finger finger;
  muscle_threshold(finger, 0.0f);
  EXPECT_EQ(finger.get_finger_state(), FingerState::OPEN);
}

TEST(MuscleActivationTest, ReturnsClosedAtMaximumActivation) {
  Finger finger;
  muscle_threshold(finger, 1.0f);
  EXPECT_EQ(finger.get_finger_state(), FingerState::CLOSED);
}

TEST(MuscleActivationTest, ThrowsInvalidInputType) {
  Finger finger;
  ASSERT_DEATH(muscle_threshold(finger, 10.0f), "");
}
