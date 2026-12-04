#include "emg_simulation.hpp"
#include "muscle_activation.hpp"
#include "rms.hpp"

#include <cstddef>
#include <iostream>
#include <vector>

#define RMS_WINDOW 300

int main() {
  EMGSimulationConfig emg_config{.seed = {},
                                 .sample_rate_hz = 1000,
                                 .rest_seconds = 1,
                                 .contraction_seconds = 1,
                                 .relaxation_seconds = 1};

  EMGSimulation emg_simulation{emg_config};
  std::vector<double> synthetic_emg = emg_simulation.generate();

  int window_begin = 0;

  while ((size_t)window_begin < synthetic_emg.size()) {
    double rms_value = rms(synthetic_emg, window_begin, RMS_WINDOW);

    std::cout << "RMS: " << rms_value << std::endl;

    std::cout << muscle_threshold(rms_value) << std::endl;

    window_begin += RMS_WINDOW;
  }

  return 0;
}
