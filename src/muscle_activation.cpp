
#include <iostream>

#include "muscle_activation.hpp"

void muscle_threshold(float muscleActivity) {

  if (muscleActivity >= 0.50f) {
    std::cout << "CLOSED" << std::endl;
  } else {
    std::cout << "OPEN" << std::endl;
  }

  return;
}
