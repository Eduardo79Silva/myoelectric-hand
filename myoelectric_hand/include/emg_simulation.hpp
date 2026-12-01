#pragma once

#include <cstdint>
#include <optional>
#include <random>
#include <vector>

struct EMGSimulationConfig {
  std::optional<uint_least32_t> seed;
  double sample_rate_hz;
  double rest_seconds;
  double contraction_seconds;
  double relaxation_seconds;
};

class EMGSimulation {
public:
  explicit EMGSimulation(EMGSimulationConfig &config);

  std::vector<double> generate();

private:
  EMGSimulationConfig m_config;
  std::random_device m_rd;
};
