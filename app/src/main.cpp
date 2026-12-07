#include "emg_simulation.hpp"
#include "finger.hpp"
#include "muscle_activation.hpp"
#include "rms.hpp"

#include <cstddef>
#include <iostream>
#include <vector>

#define RMS_WINDOW 300

int main() {
  Finger finger;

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
    muscle_threshold(finger, rms_value);

    std::cout << (int)finger.get_finger_state() << std::endl;

    window_begin += RMS_WINDOW;
  }

  return 0;
}
