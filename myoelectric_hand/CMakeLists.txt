cmake_minimum_required(VERSION 3.21)

add_library(MyoelectricHandLib
  src/muscle_activation.cpp
  src/emg_simulation.cpp
  src/rms.cpp
)

target_include_directories(MyoelectricHandLib PUBLIC
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(MyoelectricHandLib PUBLIC cxx_std_20)
