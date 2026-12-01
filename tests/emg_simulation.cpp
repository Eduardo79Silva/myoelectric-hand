#include "emg_simulation.hpp"

#include <gtest/gtest.h>

TEST(EMGSimulationTest, GeneratesDeterministicSequences) {
  EMGSimulationConfig config{.seed = 1,
                             .sample_rate_hz = 1000,
                             .rest_seconds = 1,
                             .contraction_seconds = 1,
                             .relaxation_seconds = 1};

  EMGSimulation emg_simulation_1{config};
  std::vector<double> synthetic_emg_1 = emg_simulation_1.generate();

  EMGSimulation emg_simulation_2{config};
  std::vector<double> synthetic_emg_2 = emg_simulation_1.generate();

  EXPECT_EQ(synthetic_emg_1, synthetic_emg_2);
}

TEST(EMGSimulationTest, GeneratesRandomSequences) {
  EMGSimulationConfig config{.seed = {},
                             .sample_rate_hz = 1000,
                             .rest_seconds = 1,
                             .contraction_seconds = 1,
                             .relaxation_seconds = 1};

  EMGSimulation emg_simulation_1{config};
  std::vector<double> synthetic_emg_1 = emg_simulation_1.generate();

  EMGSimulation emg_simulation_2{config};
  std::vector<double> synthetic_emg_2 = emg_simulation_1.generate();

  EXPECT_NE(synthetic_emg_1, synthetic_emg_2);
}

TEST(EMGSimulationTest, GeneratesCorrectAmountOfSamples) {
  int expected =
      1000 * 3; // sample_rate_hz * seconds in each phase * amount of phases

  EMGSimulationConfig config{.seed = {},
                             .sample_rate_hz = 1000,
                             .rest_seconds = 1,
                             .contraction_seconds = 1,
                             .relaxation_seconds = 1};

  EMGSimulation emg_simulation{config};
  std::vector<double> synthetic_emg = emg_simulation.generate();

  EXPECT_EQ(synthetic_emg.size(), expected);
}
