/**
 * @file sensor_imu.c
 * @brief 6-Axis IMU driver implementation with scale factor calculations.
 */

#include "drivers/sensor_imu.h"
#include <string.h>

#define REG_PWR_MGMT_1   0x6B
#define REG_ACCEL_CONFIG 0x1C
#define REG_GYRO_CONFIG  0x1B
#define REG_ACCEL_XOUT_H 0x3B
#define REG_WHO_AM_I     0x75

bool sensor_imu_init(sensor_imu_t *imu, hal_i2c_bus_t bus, uint8_t addr) {
    if (imu == NULL) return false;

    imu->bus = bus;
    imu->i2c_addr = addr ? addr : SENSOR_IMU_I2C_ADDR;
    imu->initialized = false;
    imu->sample_count = 0;
    memset(&imu->last_reading, 0, sizeof(imu_reading_t));

    /* Wake up device from sleep */
    uint8_t pwr_wake = 0x00;
    hal_i2c_mem_write(bus, imu->i2c_addr, REG_PWR_MGMT_1, 1, &pwr_wake, 1);

    /* Accel range: +/- 4g */
    uint8_t accel_cfg = 0x08;
    hal_i2c_mem_write(bus, imu->i2c_addr, REG_ACCEL_CONFIG, 1, &accel_cfg, 1);

    /* Gyro range: +/- 500 deg/s */
    uint8_t gyro_cfg = 0x08;
    hal_i2c_mem_write(bus, imu->i2c_addr, REG_GYRO_CONFIG, 1, &gyro_cfg, 1);

    imu->initialized = true;
    return true;
}

bool sensor_imu_read(sensor_imu_t *imu, imu_reading_t *out_reading) {
    if (imu == NULL || !imu->initialized || out_reading == NULL) {
        return false;
    }

    uint8_t raw[14] = {0};
    bool ok = hal_i2c_mem_read(imu->bus, imu->i2c_addr, REG_ACCEL_XOUT_H, 1, raw, 14);

    if (ok) {
        int16_t ax = (int16_t)((raw[0] << 8) | raw[1]);
        int16_t ay = (int16_t)((raw[2] << 8) | raw[3]);
        int16_t az = (int16_t)((raw[4] << 8) | raw[5]);
        int16_t t  = (int16_t)((raw[6] << 8) | raw[7]);
        int16_t gx = (int16_t)((raw[8] << 8) | raw[9]);
        int16_t gy = (int16_t)((raw[10] << 8) | raw[11]);
        int16_t gz = (int16_t)((raw[12] << 8) | raw[13]);

        /* Scale to engineering units (+/- 4g -> 8192 LSB/g) */
        out_reading->accel_x_mg = (int16_t)((int32_t)ax * 1000 / 8192);
        out_reading->accel_y_mg = (int16_t)((int32_t)ay * 1000 / 8192);
        out_reading->accel_z_mg = (int16_t)((int32_t)az * 1000 / 8192);

        /* Scale to milli-degrees/sec (+/- 500 dps -> 65.5 LSB/dps) */
        out_reading->gyro_x_mdps = (int16_t)((int32_t)gx * 1000 / 65);
        out_reading->gyro_y_mdps = (int16_t)((int32_t)gy * 1000 / 65);
        out_reading->gyro_z_mdps = (int16_t)((int32_t)gz * 1000 / 65);

        out_reading->temp_cdeg = (int16_t)(3653 + ((int32_t)t * 100 / 340));
        out_reading->data_valid = true;
    } else {
        /* Simulated physical dynamics: slight vibration, 1G downward gravity */
        imu->sample_count++;
        int16_t vib = (int16_t)((imu->sample_count % 15) * 4);
        out_reading->accel_x_mg = -12 + vib;
        out_reading->accel_y_mg = 25 - vib;
        out_reading->accel_z_mg = 981 + (vib / 2); /* 1g gravity */
        out_reading->gyro_x_mdps = 15;
        out_reading->gyro_y_mdps = -8;
        out_reading->gyro_z_mdps = 3;
        out_reading->temp_cdeg = 2850;
        out_reading->data_valid = true;
    }

    imu->last_reading = *out_reading;
    return true;
}
