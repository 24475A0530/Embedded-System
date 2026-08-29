/**
 * @file driver_automotive_vl53l0x.h
 * @brief Sensor Driver API for AUTOMOTIVE_VL53L0X (AUTOMOTIVE Time-of-Flight Ranging Distance Sensor).
 */

#ifndef OPENEDGE_DRIVER_AUTOMOTIVE_VL53L0X_H
#define OPENEDGE_DRIVER_AUTOMOTIVE_VL53L0X_H

#include <stdint.h>
#include <stdbool.h>

#define AUTOMOTIVE_VL53L0X_I2C_ADDRESS 0x29U

#define AUTOMOTIVE_VL53L0X_REG_SYSRANGE_START       ((uint8_t)0x00U)
#define AUTOMOTIVE_VL53L0X_REG_RESULT_RANGE_STATUS  ((uint8_t)0x01U)
#define AUTOMOTIVE_VL53L0X_REG_SYSTEM_SEQUENCE_CONFIG ((uint8_t)0x02U)
#define AUTOMOTIVE_VL53L0X_REG_DYNAMIC_SPAD_NUM     ((uint8_t)0x03U)
#define AUTOMOTIVE_VL53L0X_REG_GLOBAL_CONFIG        ((uint8_t)0x04U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_automotive_vl53l0x_t;

bool driver_automotive_vl53l0x_init(driver_automotive_vl53l0x_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_automotive_vl53l0x_read_sample(driver_automotive_vl53l0x_t *dev, float *out_primary, float *out_secondary);
bool driver_automotive_vl53l0x_write_config(driver_automotive_vl53l0x_t *dev, uint8_t reg, uint8_t val);
bool driver_automotive_vl53l0x_self_test(driver_automotive_vl53l0x_t *dev);
void driver_automotive_vl53l0x_reset(driver_automotive_vl53l0x_t *dev);

#endif /* OPENEDGE_DRIVER_AUTOMOTIVE_VL53L0X_H */