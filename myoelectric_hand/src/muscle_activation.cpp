#include "muscle_activation.hpp"

std::string muscle_threshold(float muscleActivity) {

  assert(0.0f <= muscleActivity && muscleActivity <= 1.0f);

  if (muscleActivity >= 0.50f) {
    return "CLOSED";
  } else {
    return "OPEN";
  }
}
