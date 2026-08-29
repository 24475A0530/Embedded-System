cmake_minimum_required(VERSION 3.20)
project(OpenEdgeNexusFirmware VERSION 1.0.0 LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

include_directories(
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

set(FIRMWARE_SOURCES
    src/hal/hal_sim.c
    src/os/ring_buffer.c
    src/os/coop_scheduler.c
    src/protocol/cobs.c
    src/protocol/crc32.c
    src/protocol/telemetry_packet.c
    src/drivers/sensor_env.c
    src/drivers/sensor_imu.c
    src/drivers/actuator_motor.c
    src/drivers/sensor_imu.c
    src/ota/ota_manager.c
    src/main.c
)

add_executable(openedge_firmware ${FIRMWARE_SOURCES})

# Target compiler flags
if (MSVC)
    target_compile_options(openedge_firmware PRIVATE /W4)
else()
    target_compile_options(openedge_firmware PRIVATE -Wall -Wextra -pedantic)
endif()
