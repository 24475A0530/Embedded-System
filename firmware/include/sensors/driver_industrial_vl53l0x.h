/**
 * @file driver_industrial_vl53l0x.h
 * @brief Sensor Driver API for INDUSTRIAL_VL53L0X (INDUSTRIAL Time-of-Flight Ranging Distance Sensor).
 */

#ifndef OPENEDGE_DRIVER_INDUSTRIAL_VL53L0X_H
#define OPENEDGE_DRIVER_INDUSTRIAL_VL53L0X_H

#include <stdint.h>
#include <stdbool.h>

#define INDUSTRIAL_VL53L0X_I2C_ADDRESS 0x29U

#define INDUSTRIAL_VL53L0X_REG_SYSRANGE_START       ((uint8_t)0x00U)
#define INDUSTRIAL_VL53L0X_REG_RESULT_RANGE_STATUS  ((uint8_t)0x01U)
#define INDUSTRIAL_VL53L0X_REG_SYSTEM_SEQUENCE_CONFIG ((uint8_t)0x02U)
#define INDUSTRIAL_VL53L0X_REG_DYNAMIC_SPAD_NUM     ((uint8_t)0x03U)
#define INDUSTRIAL_VL53L0X_REG_GLOBAL_CONFIG        ((uint8_t)0x04U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_industrial_vl53l0x_t;

bool driver_industrial_vl53l0x_init(driver_industrial_vl53l0x_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_industrial_vl53l0x_read_sample(driver_industrial_vl53l0x_t *dev, float *out_primary, float *out_secondary);
bool driver_industrial_vl53l0x_write_config(driver_industrial_vl53l0x_t *dev, uint8_t reg, uint8_t val);
bool driver_industrial_vl53l0x_self_test(driver_industrial_vl53l0x_t *dev);
void driver_industrial_vl53l0x_reset(driver_industrial_vl53l0x_t *dev);

#endif /* OPENEDGE_DRIVER_INDUSTRIAL_VL53L0X_H */