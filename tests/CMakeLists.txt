# Build a firmware-style test application for the library.
add_executable(ili9341_test test_main.cpp)

target_link_libraries(ili9341_test
    PRIVATE
        ili9341_display
)

pico_enable_stdio_uart(ili9341_test 1)
pico_enable_stdio_usb(ili9341_test 0)

pico_add_extra_outputs(ili9341_test)
