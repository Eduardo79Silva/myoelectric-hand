cmake_minimum_required(VERSION 3.16)
project(MyoelectricHand
        VERSION 1.0
        LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(SOURCES
    src/muscle_activation.cpp
    main.cpp
)

add_executable(MyoelectricHand ${SOURCES})

target_include_directories(MyoelectricHand
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

target_compile_options(MyoelectricHand PRIVATE
  $<$<CXX_COMPILER_ID:GNU,Clang>:-Wall -Wextra -Wpedantic -std=c++20 -DDEBUG>
  $<$<CXX_COMPILER_ID:MSVC>:/W4>
)


