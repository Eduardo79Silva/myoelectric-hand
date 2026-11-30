#pragma once

#include <vector>

struct EMGSimulationConfig {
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
};
