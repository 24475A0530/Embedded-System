/**
 * @file sensor_imu.h
 * @brief 6-Axis Inertial Measurement Unit (IMU) driver with accelerometer and gyroscope.
 */

#ifndef OPENEDGE_SENSOR_IMU_H
#define OPENEDGE_SENSOR_IMU_H

#ifdef __cplusplus
extern "C" {
#endif

#include "hal/hal_i2c.h"
#include <stdint.h>
#include <stdbool.h>

#define SENSOR_IMU_I2C_ADDR 0x68

typedef struct {
    int16_t accel_x_mg;
    int16_t accel_y_mg;
    int16_t accel_z_mg;
    int16_t gyro_x_mdps;
    int16_t gyro_y_mdps;
    int16_t gyro_z_mdps;
    int16_t temp_cdeg;
    bool data_valid;
} imu_reading_t;

typedef struct {
    hal_i2c_bus_t bus;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t sample_count;
    imu_reading_t last_reading;
} sensor_imu_t;

bool sensor_imu_init(sensor_imu_t *imu, hal_i2c_bus_t bus, uint8_t addr);
bool sensor_imu_read(sensor_imu_t *imu, imu_reading_t *out_reading);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_SENSOR_IMU_H */
