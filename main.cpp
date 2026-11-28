#include <iostream>

int main() {
  float muscleActivity = 0;

  std::cout << "EMG Muscle Activity Value: ";
  std::cin >> muscleActivity;

  if (muscleActivity >= 0.50f) {
    std::cout << "CLOSED" << std::endl;
  } else {
    std::cout << "OPEN" << std::endl;
  }

  return 0;
}
