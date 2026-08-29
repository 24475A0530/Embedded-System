/**
 * @file driver_industrial_ina226.h
 * @brief Sensor Driver API for INDUSTRIAL_INA226 (INDUSTRIAL Precision Current, Shunt & Voltage Sensor).
 */

#ifndef OPENEDGE_DRIVER_INDUSTRIAL_INA226_H
#define OPENEDGE_DRIVER_INDUSTRIAL_INA226_H

#include <stdint.h>
#include <stdbool.h>

#define INDUSTRIAL_INA226_I2C_ADDRESS 0x41U

#define INDUSTRIAL_INA226_REG_CONFIG               ((uint8_t)0x00U)
#define INDUSTRIAL_INA226_REG_SHUNT_V              ((uint8_t)0x01U)
#define INDUSTRIAL_INA226_REG_BUS_V                ((uint8_t)0x02U)
#define INDUSTRIAL_INA226_REG_POWER                ((uint8_t)0x03U)
#define INDUSTRIAL_INA226_REG_CURRENT              ((uint8_t)0x04U)
#define INDUSTRIAL_INA226_REG_CAL                  ((uint8_t)0x05U)
#define INDUSTRIAL_INA226_REG_MASK_EN              ((uint8_t)0x06U)
#define INDUSTRIAL_INA226_REG_ALERT_LIMIT          ((uint8_t)0x07U)
#define INDUSTRIAL_INA226_REG_MANUF_ID             ((uint8_t)0x08U)
#define INDUSTRIAL_INA226_REG_DIE_ID               ((uint8_t)0x09U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_industrial_ina226_t;

bool driver_industrial_ina226_init(driver_industrial_ina226_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_industrial_ina226_read_sample(driver_industrial_ina226_t *dev, float *out_primary, float *out_secondary);
bool driver_industrial_ina226_write_config(driver_industrial_ina226_t *dev, uint8_t reg, uint8_t val);
bool driver_industrial_ina226_self_test(driver_industrial_ina226_t *dev);
void driver_industrial_ina226_reset(driver_industrial_ina226_t *dev);

#endif /* OPENEDGE_DRIVER_INDUSTRIAL_INA226_H */