#pragma once

#include <cstdint>
#include <vector>

double rms(std::vector<double> &emg, uint32_t window_begin,
           uint32_t window_size);
