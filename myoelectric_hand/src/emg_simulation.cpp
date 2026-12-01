#include <random>

#include "emg_simulation.hpp"

EMGSimulation::EMGSimulation(EMGSimulationConfig &config) : m_config(config) {}

std::vector<double> EMGSimulation::generate() {
  std::vector<double> synthetic_emg;

  std::mt19937 mt;

  if (EMGSimulation::m_config.seed.has_value()) {
    mt.seed(EMGSimulation::m_config.seed.value());
  } else {
    mt.seed(EMGSimulation::m_rd());
  }

  std::uniform_real_distribution<double> contraction_dist(-1.0, 1.0);
  std::uniform_real_distribution<double> rest_dist(-0.05, 0.05);

  const double rest_samples = EMGSimulation::m_config.rest_seconds *
                              EMGSimulation::m_config.sample_rate_hz;

  const double contraction_samples =
      EMGSimulation::m_config.contraction_seconds *
      EMGSimulation::m_config.sample_rate_hz;

  const double relaxation_samples = EMGSimulation::m_config.relaxation_seconds *
                                    EMGSimulation::m_config.sample_rate_hz;

  for (int i = 0; i < rest_samples; i++) {
    synthetic_emg.push_back(rest_dist(mt));
  }

  for (int i = 0; i < contraction_samples; i++) {
    synthetic_emg.push_back(contraction_dist(mt));
  }

  for (int i = 0; i < relaxation_samples; i++) {
    synthetic_emg.push_back(rest_dist(mt));
  }

  return synthetic_emg;
}
