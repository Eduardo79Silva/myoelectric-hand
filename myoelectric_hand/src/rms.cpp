#include "rms.hpp"

#include <cmath>
#include <numeric>

double rms(std::vector<double> &emg, uint32_t window_begin,
           uint32_t window_size) {

  auto lambda = [&](double a, double b) { return a + (b * b) / window_size; };

  auto emg_begin = emg.begin() + window_begin;
  auto emg_end = emg_begin + window_size;

  auto mean_power = std::accumulate(emg_begin, emg_end, 0.0, lambda);

  return std::sqrt(mean_power);
}
