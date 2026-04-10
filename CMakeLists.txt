cmake_minimum_required(VERSION 3.13)
cmake_policy(SET CMP0074 NEW)

# Top-level project file for the ILI9341 Pico library.
# When used as a Git submodule via add_subdirectory(), the parent project
# should already initialise the Pico SDK.
if(CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
    if(NOT COMMAND pico_sdk_init)
        include(pico_sdk_import.cmake)
    endif()

    project(ili9341-pico LANGUAGES C CXX ASM)

    pico_sdk_init()
    set(PICO_BOARD pico CACHE STRING "Board type")
endif()

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
    set(ILI9341_BUILD_EXAMPLES_DEFAULT ON)
    set(ILI9341_BUILD_TESTS_DEFAULT ON)
else()
    set(ILI9341_BUILD_EXAMPLES_DEFAULT OFF)
    set(ILI9341_BUILD_TESTS_DEFAULT OFF)
endif()

option(ILI9341_BUILD_EXAMPLES "Build example firmware targets" ${ILI9341_BUILD_EXAMPLES_DEFAULT})
option(ILI9341_BUILD_TESTS "Build tests for the ILI9341 library" ${ILI9341_BUILD_TESTS_DEFAULT})

add_subdirectory(src)

if(ILI9341_BUILD_EXAMPLES)
    add_subdirectory(example/basic-example)
endif()

if(ILI9341_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()

