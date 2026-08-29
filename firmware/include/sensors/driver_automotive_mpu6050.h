/**
 * @file driver_automotive_mpu6050.h
 * @brief Sensor Driver API for AUTOMOTIVE_MPU6050 (AUTOMOTIVE 6-Axis Motion Tracking IMU Accelerometer/Gyro).
 */

#ifndef OPENEDGE_DRIVER_AUTOMOTIVE_MPU6050_H
#define OPENEDGE_DRIVER_AUTOMOTIVE_MPU6050_H

#include <stdint.h>
#include <stdbool.h>

#define AUTOMOTIVE_MPU6050_I2C_ADDRESS 0x68U

#define AUTOMOTIVE_MPU6050_REG_SMPLRT_DIV           ((uint8_t)0x00U)
#define AUTOMOTIVE_MPU6050_REG_CONFIG               ((uint8_t)0x01U)
#define AUTOMOTIVE_MPU6050_REG_GYRO_CONFIG          ((uint8_t)0x02U)
#define AUTOMOTIVE_MPU6050_REG_ACCEL_CONFIG         ((uint8_t)0x03U)
#define AUTOMOTIVE_MPU6050_REG_FIFO_EN              ((uint8_t)0x04U)
#define AUTOMOTIVE_MPU6050_REG_INT_ENABLE           ((uint8_t)0x05U)
#define AUTOMOTIVE_MPU6050_REG_ACCEL_XOUT           ((uint8_t)0x06U)
#define AUTOMOTIVE_MPU6050_REG_GYRO_XOUT            ((uint8_t)0x07U)
#define AUTOMOTIVE_MPU6050_REG_PWR_MGMT_1           ((uint8_t)0x08U)
#define AUTOMOTIVE_MPU6050_REG_WHO_AM_I             ((uint8_t)0x09U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_automotive_mpu6050_t;

bool driver_automotive_mpu6050_init(driver_automotive_mpu6050_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_automotive_mpu6050_read_sample(driver_automotive_mpu6050_t *dev, float *out_primary, float *out_secondary);
bool driver_automotive_mpu6050_write_config(driver_automotive_mpu6050_t *dev, uint8_t reg, uint8_t val);
bool driver_automotive_mpu6050_self_test(driver_automotive_mpu6050_t *dev);
void driver_automotive_mpu6050_reset(driver_automotive_mpu6050_t *dev);

#endif /* OPENEDGE_DRIVER_AUTOMOTIVE_MPU6050_H */