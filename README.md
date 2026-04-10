# ILI9341 Display Library for Raspberry Pi Pico (In development)

My simple C++ library for working with ILI9341 LCD on Raspberry Pi Pico(RP2040). 

## Required

- Raspberry Pi Pico SDK 2.2.0 или выше
- CMake 3.13+
- Ninja (recommended)
- ARM GCC toolchain (can be installed with pico sdk)

## Adding in your project as git submodule

### 1. add submodule

```bash
git submodule add https://github.com/YOUR_NAME/ILI9341-pico.git external/ILI9341-pico
git submodule update --init --recursive
```

### 2. configure CMakeLists.txt

```cmake
cmake_minimum_required(VERSION 3.13)

include(${CMAKE_CURRENT_LIST_DIR}/external/ILI9341-pico/pico_sdk_import.cmake)

project(my_pico_project C CXX ASM)
pico_sdk_init()

# here add subdirectory with library
add_subdirectory(external/ILI9341-pico)

add_executable(my_app main.cpp)

# linking library
target_link_libraries(my_app PRIVATE ili9341_display)

pico_add_extra_outputs(my_app)
```

### 3. build

```powershell
cmake -G Ninja -S . -B build
cmake --build build
```

## Standalone build (for dev)

### build only tests

```powershell
Remove-Item -Recurse -Force build
cmake -G Ninja -S . -B build -DILI9341_BUILD_TESTS=ON -DILI9341_BUILD_EXAMPLES=OFF
cmake --build build --target ili9341_test
```

Result: `build/tests/ili9341_test.uf2`

### build only examples

```powershell
cmake -G Ninja -S . -B build -DILI9341_BUILD_TESTS=OFF -DILI9341_BUILD_EXAMPLES=ON
cmake --build build --target ILI9341-pico
```

Result: `build/example/basic-example/ILI9341-pico.uf2`

### build all

```powershell
cmake -G Ninja -S . -B build -DILI9341_BUILD_TESTS=ON -DILI9341_BUILD_EXAMPLES=ON
cmake --build build
```

## CMake config

options:

```cmake
# off examples / tests
set(ILI9341_BUILD_EXAMPLES OFF CACHE BOOL "")
set(ILI9341_BUILD_TESTS OFF CACHE BOOL "")

add_subdirectory(external/ILI9341-pico)
```

## License

MIT License
