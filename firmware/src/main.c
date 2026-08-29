/**
 * @file main.c
 * @brief OpenEdge-Nexus embedded firmware main entry point.
 */

#include "hal/hal_gpio.h"
#include "hal/hal_uart.h"
#include "hal/hal_i2c.h"
#include "hal/hal_can.h"
#include "os/coop_scheduler.h"
#include "os/ring_buffer.h"
#include "protocol/telemetry_packet.h"
#include "drivers/sensor_env.h"
#include "drivers/sensor_imu.h"
#include "drivers/actuator_motor.h"
#include "ota/ota_manager.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NODE_DEVICE_ID 0x1042

static scheduler_t g_scheduler;
static sensor_env_t g_env_sensor;
static sensor_imu_t g_imu_sensor;
static motor_controller_t g_motor;
static ota_manager_t g_ota_mgr;

static uint32_t g_system_ticks_ms = 0;
static uint32_t g_packet_seq = 0;

static uint32_t get_system_tick(void) {
    return g_system_ticks_ms;
}

/* Task: 100ms Sensor Acquisition & Actuator PID update */
static void task_sensor_control(void *ctx) {
    (void)ctx;
    env_reading_t env_data;
    imu_reading_t imu_data;

    sensor_env_read(&g_env_sensor, &env_data);
    sensor_imu_read(&g_imu_sensor, &imu_data);
    motor_update_loop(&g_motor, 0.1f);
}

/* Task: 500ms Telemetry Packet Generation & Transmission */
static void task_telemetry_tx(void *ctx) {
    (void)ctx;
    packet_frame_t frame;
    packet_init_header(&frame, PACKET_TYPE_TELEMETRY, NODE_DEVICE_ID, g_packet_seq++, g_system_ticks_ms);

    /* Fill Environmental */
    frame.payload.telemetry.env.temperature_cdeg = g_env_sensor.last_reading.temperature_cdeg;
    frame.payload.telemetry.env.humidity_cpercent = g_env_sensor.last_reading.humidity_cpercent;
    frame.payload.telemetry.env.pressure_pa = g_env_sensor.last_reading.pressure_pa;

    /* Fill IMU */
    frame.payload.telemetry.imu.accel_x_mg = g_imu_sensor.last_reading.accel_x_mg;
    frame.payload.telemetry.imu.accel_y_mg = g_imu_sensor.last_reading.accel_y_mg;
    frame.payload.telemetry.imu.accel_z_mg = g_imu_sensor.last_reading.accel_z_mg;
    frame.payload.telemetry.imu.gyro_x_mdps = g_imu_sensor.last_reading.gyro_x_mdps;
    frame.payload.telemetry.imu.gyro_y_mdps = g_imu_sensor.last_reading.gyro_y_mdps;
    frame.payload.telemetry.imu.gyro_z_mdps = g_imu_sensor.last_reading.gyro_z_mdps;

    /* Fill Actuator */
    frame.payload.telemetry.actuator.actual_rpm = g_motor.actual_rpm;
    frame.payload.telemetry.actuator.target_rpm = g_motor.target_rpm;
    frame.payload.telemetry.actuator.current_ma = g_motor.current_draw_ma;
    frame.payload.telemetry.actuator.duty_cycle = g_motor.duty_cycle;
    frame.payload.telemetry.actuator.motor_temp_c = g_motor.temperature_c;

    /* Fill Health */
    frame.payload.telemetry.health.uptime_seconds = g_system_ticks_ms / 1000;
    frame.payload.telemetry.health.free_heap_bytes = 48240;
    frame.payload.telemetry.health.vdd_mv = 3312; /* 3.3V rail */
    frame.payload.telemetry.health.cpu_load_percent = 14;
    frame.payload.telemetry.health.status_flags = 0;

    packet_finalize(&frame);

    uint8_t wire_buf[sizeof(packet_frame_t) + 32];
    size_t wire_bytes = packet_serialize_cobs(&frame, wire_buf, sizeof(wire_buf));
    if (wire_bytes > 0) {
        hal_uart_send(UART_PORT_CONSOLE, wire_buf, wire_bytes);
    }
}

/* Task: 1000ms Heartbeat LED & Diagnostics */
static void task_heartbeat(void *ctx) {
    (void)ctx;
    hal_gpio_toggle(GPIO_PIN_LED_STATUS);
}

int main(void) {
    /* Initialize Board HAL */
    hal_gpio_init(GPIO_PIN_LED_STATUS, GPIO_MODE_OUTPUT_PP);
    hal_gpio_init(GPIO_PIN_LED_ALARM, GPIO_MODE_OUTPUT_PP);
    hal_gpio_init(GPIO_PIN_RELAY_ENABLE, GPIO_MODE_OUTPUT_PP);
    hal_uart_init(UART_PORT_CONSOLE, 115200);
    hal_can_init(500000);

    /* Initialize Peripherals & Drivers */
    sensor_env_init(&g_env_sensor, I2C_BUS_INTERNAL, SENSOR_ENV_I2C_ADDR);
    sensor_imu_init(&g_imu_sensor, I2C_BUS_INTERNAL, SENSOR_IMU_I2C_ADDR);
    motor_init(&g_motor);
    motor_set_target_rpm(&g_motor, 1800); /* Commanded 1800 RPM nominal */
    ota_init(&g_ota_mgr);

    /* Initialize Task Scheduler */
    scheduler_init(&g_scheduler, get_system_tick);
    scheduler_add_task(&g_scheduler, "SensorControl", task_sensor_control, NULL, 100);
    scheduler_add_task(&g_scheduler, "TelemetryTX", task_telemetry_tx, NULL, 500);
    scheduler_add_task(&g_scheduler, "Heartbeat", task_heartbeat, NULL, 1000);

    /* Run initial iterations */
    for (int i = 0; i < 50; i++) {
        g_system_ticks_ms += 50;
        scheduler_run_once(&g_scheduler);
    }

    return 0;
}
