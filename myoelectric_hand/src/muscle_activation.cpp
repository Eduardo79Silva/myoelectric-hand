#include "muscle_activation.hpp"
#include "finger.hpp"

void muscle_threshold(Finger &finger, float muscleActivity) {

  assert(0.0f <= muscleActivity && muscleActivity <= 1.0f);

  if (muscleActivity >= 0.35f &&
      finger.get_finger_state() == FingerState::OPEN) {
    finger.set_finger_state(FingerState::CLOSED);
  }
  if (muscleActivity <= 0.10f &&
      finger.get_finger_state() == FingerState::CLOSED) {
    finger.set_finger_state(FingerState::OPEN);
  }
}
