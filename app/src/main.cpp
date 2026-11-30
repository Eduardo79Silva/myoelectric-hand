#include "muscle_activation.hpp"
#include <iostream>

int main() {
  float muscleActivity = 0;

  std::cout << "EMG Muscle Activity Value: ";
  std::cin >> muscleActivity;

  muscle_threshold(muscleActivity);

  return 0;
}
