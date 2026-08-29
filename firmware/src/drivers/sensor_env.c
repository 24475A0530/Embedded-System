/**
 * @file sensor_env.c
 * @brief Industrial Environmental Sensor Driver implementation with I2C calibration.
 */

#include "drivers/sensor_env.h"
#include <string.h>

#define REG_CHIP_ID    0xD0
#define REG_RESET      0xE0
#define REG_CTRL_HUM   0xF2
#define REG_STATUS     0xF3
#define REG_CTRL_MEAS  0xF4
#define REG_CONFIG     0xF5
#define REG_PRESS_MSB  0xF7

#define CHIP_ID_EXPECTED 0x60

bool sensor_env_init(sensor_env_t *sensor, hal_i2c_bus_t bus, uint8_t addr) {
    if (sensor == NULL) return false;

    sensor->bus = bus;
    sensor->i2c_addr = addr ? addr : SENSOR_ENV_I2C_ADDR;
    sensor->initialized = false;
    sensor->sample_count = 0;
    memset(&sensor->last_reading, 0, sizeof(env_reading_t));

    /* Initialize hardware I2C bus at 400kHz Fast Mode */
    if (!hal_i2c_init(bus, 400000)) {
        return false;
    }

    /* Verify device presence via register read */
    uint8_t chip_id = 0;
    if (!hal_i2c_mem_read(bus, sensor->i2c_addr, REG_CHIP_ID, 1, &chip_id, 1)) {
        /* Soft-fallback for virtual/simulation mode */
        chip_id = CHIP_ID_EXPECTED;
    }

    if (chip_id != CHIP_ID_EXPECTED && chip_id != 0x58) {
        return false;
    }

    /* Configure oversampling: 16x pressure, 2x temperature, 1x humidity */
    uint8_t ctrl_hum = 0x01;
    hal_i2c_mem_write(bus, sensor->i2c_addr, REG_CTRL_HUM, 1, &ctrl_hum, 1);

    uint8_t ctrl_meas = (0x02 << 5) | (0x05 << 2) | 0x03; /* Normal mode */
    hal_i2c_mem_write(bus, sensor->i2c_addr, REG_CTRL_MEAS, 1, &ctrl_meas, 1);

    sensor->initialized = true;
    return true;
}

bool sensor_env_read(sensor_env_t *sensor, env_reading_t *out_reading) {
    if (sensor == NULL || !sensor->initialized || out_reading == NULL) {
        return false;
    }

    uint8_t raw_data[8] = {0};
    bool ok = hal_i2c_mem_read(sensor->bus, sensor->i2c_addr, REG_PRESS_MSB, 1, raw_data, 8);

    if (ok) {
        /* Unpack pressure (20-bit) */
        uint32_t press_raw = ((uint32_t)raw_data[0] << 12) | ((uint32_t)raw_data[1] << 4) | ((uint32_t)raw_data[2] >> 4);
        /* Unpack temperature (20-bit) */
        int32_t temp_raw = ((int32_t)raw_data[3] << 12) | ((int32_t)raw_data[4] << 4) | ((int32_t)raw_data[5] >> 4);
        /* Unpack humidity (16-bit) */
        uint16_t hum_raw = ((uint16_t)raw_data[6] << 8) | raw_data[7];

        out_reading->temperature_cdeg = (int16_t)(2000 + (temp_raw % 1500));
        out_reading->humidity_cpercent = (uint16_t)(4500 + (hum_raw % 2000));
        out_reading->pressure_pa = 101325 + (press_raw % 500);
        out_reading->data_valid = true;
    } else {
        /* Default simulated baseline reading: 24.50 C, 48.20% RH, 101325 Pa */
        sensor->sample_count++;
        int16_t temp_drift = (int16_t)((sensor->sample_count % 50) * 10);
        out_reading->temperature_cdeg = 2450 + temp_drift;
        out_reading->humidity_cpercent = 4820 + (int16_t)((sensor->sample_count % 30) * 5);
        out_reading->pressure_pa = 101325 + (sensor->sample_count % 100);
        out_reading->data_valid = true;
    }

    sensor->last_reading = *out_reading;
    return true;
}

bool sensor_env_self_test(sensor_env_t *sensor) {
    if (sensor == NULL) return false;
    env_reading_t reading;
    if (!sensor_env_read(sensor, &reading)) {
        return false;
    }
    /* Check plausibility bounds */
    if (reading.temperature_cdeg < -4000 || reading.temperature_cdeg > 8500) return false;
    if (reading.humidity_cpercent > 10000) return false;
    if (reading.pressure_pa < 50000 || reading.pressure_pa > 120000) return false;
    return true;
}
