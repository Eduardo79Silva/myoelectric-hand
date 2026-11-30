# Myoelectric Hand

A C++20 prototype that maps muscle activation values to hand states using a simple threshold-based control system.

## Requirements

- C++20 compiler (GCC, Clang or MSVC)
- CMake 3.21+
- [vcpkg](https://github.com/microsoft/vcpkg)

Set the `VCPKG_ROOT` environment variable to your vcpkg installation directory.

## Configure

Clone the repository and configure the project:

```bash
git clone https://github.com/Eduardo79Silva/myoelectric-hand.git
cd myoelectric-hand

cmake --preset default
```

CMake uses vcpkg to install the dependencies defined in `vcpkg.json`.

## Build

```bash
cmake --build --preset default
```

## Test

Run the test executable:

```bash
ctest --preset default --output-on-failure
```

## Run

Start the application:

```bash
./build/app/MyoelectricHandApp
```

Enter a muscle activation value when prompted:

```text
EMG Muscle Activity Value: 0.8
```

## License

[MIT](LICENSE)
