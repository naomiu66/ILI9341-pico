add_executable(ILI9341-pico main.cpp)

target_link_libraries(ILI9341-pico PRIVATE ili9341_display)

pico_enable_stdio_usb(ILI9341-pico 1)
pico_enable_stdio_uart(ILI9341-pico 0)

pico_set_program_name(ILI9341-pico "ILI9341-pico")
pico_set_program_version(ILI9341-pico "0.1")

pico_add_extra_outputs(ILI9341-pico)
