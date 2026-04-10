# Build the ILI9341 display library
add_library(ili9341_display STATIC
    ili9341_display.cpp
    spi-transport.cpp
)

target_include_directories(ili9341_display
    PUBLIC
        ${CMAKE_CURRENT_LIST_DIR}/../include
)

target_compile_features(ili9341_display PUBLIC cxx_std_17)

target_link_libraries(ili9341_display
    PUBLIC
        pico_stdlib
        hardware_spi
)
