#include "muscle_activation.hpp"

std::string muscle_threshold(float muscleActivity) {

  if (muscleActivity >= 0.50f) {
    return "CLOSED";
  } else {
    return "OPEN";
  }
}
