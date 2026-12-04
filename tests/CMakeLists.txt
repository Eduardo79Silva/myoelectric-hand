cmake_minimum_required(VERSION 3.21)

add_executable(MyoelectricHandTests
    main.cpp
    muscle_activation.cpp
    emg_simulation.cpp
    rms.cpp)

find_package(spdlog CONFIG REQUIRED)
find_package(GTest CONFIG REQUIRED)

target_link_libraries(MyoelectricHandTests
    PRIVATE
        MyoelectricHandLib
        GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(MyoelectricHandTests)
