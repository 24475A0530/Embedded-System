/**
 * @file driver_automotive_ina219.h
 * @brief Sensor Driver API for AUTOMOTIVE_INA219 (AUTOMOTIVE High-Side Current & Power Monitor Sensor).
 */

#ifndef OPENEDGE_DRIVER_AUTOMOTIVE_INA219_H
#define OPENEDGE_DRIVER_AUTOMOTIVE_INA219_H

#include <stdint.h>
#include <stdbool.h>

#define AUTOMOTIVE_INA219_I2C_ADDRESS 0x40U

#define AUTOMOTIVE_INA219_REG_CONFIG               ((uint8_t)0x00U)
#define AUTOMOTIVE_INA219_REG_SHUNT_VOLTAGE        ((uint8_t)0x01U)
#define AUTOMOTIVE_INA219_REG_BUS_VOLTAGE          ((uint8_t)0x02U)
#define AUTOMOTIVE_INA219_REG_POWER                ((uint8_t)0x03U)
#define AUTOMOTIVE_INA219_REG_CURRENT              ((uint8_t)0x04U)
#define AUTOMOTIVE_INA219_REG_CALIBRATION          ((uint8_t)0x05U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_automotive_ina219_t;

bool driver_automotive_ina219_init(driver_automotive_ina219_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_automotive_ina219_read_sample(driver_automotive_ina219_t *dev, float *out_primary, float *out_secondary);
bool driver_automotive_ina219_write_config(driver_automotive_ina219_t *dev, uint8_t reg, uint8_t val);
bool driver_automotive_ina219_self_test(driver_automotive_ina219_t *dev);
void driver_automotive_ina219_reset(driver_automotive_ina219_t *dev);

#endif /* OPENEDGE_DRIVER_AUTOMOTIVE_INA219_H */