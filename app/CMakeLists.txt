cmake_minimum_required(VERSION 3.21)

add_executable(MyoelectricHandApp src/main.cpp)

find_package(spdlog CONFIG REQUIRED)

target_compile_features(MyoelectricHandApp PUBLIC cxx_std_20)

target_link_libraries(MyoelectricHandApp MyoelectricHandLib)
