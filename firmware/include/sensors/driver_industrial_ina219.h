/**
 * @file driver_industrial_ina219.h
 * @brief Sensor Driver API for INDUSTRIAL_INA219 (INDUSTRIAL High-Side Current & Power Monitor Sensor).
 */

#ifndef OPENEDGE_DRIVER_INDUSTRIAL_INA219_H
#define OPENEDGE_DRIVER_INDUSTRIAL_INA219_H

#include <stdint.h>
#include <stdbool.h>

#define INDUSTRIAL_INA219_I2C_ADDRESS 0x40U

#define INDUSTRIAL_INA219_REG_CONFIG               ((uint8_t)0x00U)
#define INDUSTRIAL_INA219_REG_SHUNT_VOLTAGE        ((uint8_t)0x01U)
#define INDUSTRIAL_INA219_REG_BUS_VOLTAGE          ((uint8_t)0x02U)
#define INDUSTRIAL_INA219_REG_POWER                ((uint8_t)0x03U)
#define INDUSTRIAL_INA219_REG_CURRENT              ((uint8_t)0x04U)
#define INDUSTRIAL_INA219_REG_CALIBRATION          ((uint8_t)0x05U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_industrial_ina219_t;

bool driver_industrial_ina219_init(driver_industrial_ina219_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_industrial_ina219_read_sample(driver_industrial_ina219_t *dev, float *out_primary, float *out_secondary);
bool driver_industrial_ina219_write_config(driver_industrial_ina219_t *dev, uint8_t reg, uint8_t val);
bool driver_industrial_ina219_self_test(driver_industrial_ina219_t *dev);
void driver_industrial_ina219_reset(driver_industrial_ina219_t *dev);

#endif /* OPENEDGE_DRIVER_INDUSTRIAL_INA219_H */