#include "emg_simulation.hpp"
#include "muscle_activation.hpp"

#include <iostream>
#include <vector>

int main() {
  float muscleActivity = 0;

  EMGSimulationConfig emg_config{.seed = {},
                                 .sample_rate_hz = 1000,
                                 .rest_seconds = 1,
                                 .contraction_seconds = 1,
                                 .relaxation_seconds = 1};

  EMGSimulation emg_simulation{emg_config};
  std::vector<double> synthetic_emg = emg_simulation.generate();

  std::cout << "EMG Muscle Activity Value: ";
  std::cin >> muscleActivity;

  muscle_threshold(muscleActivity);

  return 0;
}
