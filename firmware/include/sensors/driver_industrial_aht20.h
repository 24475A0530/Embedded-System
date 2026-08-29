/**
 * @file driver_industrial_aht20.h
 * @brief Sensor Driver API for INDUSTRIAL_AHT20 (INDUSTRIAL Integrated Temperature and Humidity Sensor).
 */

#ifndef OPENEDGE_DRIVER_INDUSTRIAL_AHT20_H
#define OPENEDGE_DRIVER_INDUSTRIAL_AHT20_H

#include <stdint.h>
#include <stdbool.h>

#define INDUSTRIAL_AHT20_I2C_ADDRESS 0x38U

#define INDUSTRIAL_AHT20_REG_STATUS               ((uint8_t)0x00U)
#define INDUSTRIAL_AHT20_REG_INIT                 ((uint8_t)0x01U)
#define INDUSTRIAL_AHT20_REG_TRIGGER_MEAS         ((uint8_t)0x02U)
#define INDUSTRIAL_AHT20_REG_SOFT_RESET           ((uint8_t)0x03U)
#define INDUSTRIAL_AHT20_REG_DATA_0               ((uint8_t)0x04U)
#define INDUSTRIAL_AHT20_REG_DATA_1               ((uint8_t)0x05U)
#define INDUSTRIAL_AHT20_REG_DATA_2               ((uint8_t)0x06U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_industrial_aht20_t;

bool driver_industrial_aht20_init(driver_industrial_aht20_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_industrial_aht20_read_sample(driver_industrial_aht20_t *dev, float *out_primary, float *out_secondary);
bool driver_industrial_aht20_write_config(driver_industrial_aht20_t *dev, uint8_t reg, uint8_t val);
bool driver_industrial_aht20_self_test(driver_industrial_aht20_t *dev);
void driver_industrial_aht20_reset(driver_industrial_aht20_t *dev);

#endif /* OPENEDGE_DRIVER_INDUSTRIAL_AHT20_H */