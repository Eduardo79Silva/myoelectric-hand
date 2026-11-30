#include "muscle_activation.hpp"
#include <iostream>
#include <string>

int main() {
  const std::string expected{"CLOSED"};
  const std::string actual{muscle_threshold(0.8)};

  if (actual != expected) {
    std::cerr << "Test Failed:"
              << "\n  Expected: " << expected << "\n  Actual:   " << actual;
    return EXIT_FAILURE;
  }

  std::cout << "Test Passed!";
  return EXIT_SUCCESS;
}
