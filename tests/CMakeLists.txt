cmake_minimum_required(VERSION 3.21)

add_executable(MyoelectricHandTests main.cpp)

find_package(spdlog CONFIG REQUIRED)

target_link_libraries(MyoelectricHandTests
    PRIVATE
    MyoelectricHandLib
    spdlog::spdlog
)
