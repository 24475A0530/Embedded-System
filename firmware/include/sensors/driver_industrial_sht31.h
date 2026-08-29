/**
 * @file driver_industrial_sht31.h
 * @brief Sensor Driver API for INDUSTRIAL_SHT31 (INDUSTRIAL High Accuracy Humidity and Temperature Sensor).
 */

#ifndef OPENEDGE_DRIVER_INDUSTRIAL_SHT31_H
#define OPENEDGE_DRIVER_INDUSTRIAL_SHT31_H

#include <stdint.h>
#include <stdbool.h>

#define INDUSTRIAL_SHT31_I2C_ADDRESS 0x44U

#define INDUSTRIAL_SHT31_REG_STATUS               ((uint8_t)0x00U)
#define INDUSTRIAL_SHT31_REG_CLEAR_STATUS         ((uint8_t)0x01U)
#define INDUSTRIAL_SHT31_REG_HEATER_ENABLE        ((uint8_t)0x02U)
#define INDUSTRIAL_SHT31_REG_HEATER_DISABLE       ((uint8_t)0x03U)
#define INDUSTRIAL_SHT31_REG_SOFT_RESET           ((uint8_t)0x04U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_industrial_sht31_t;

bool driver_industrial_sht31_init(driver_industrial_sht31_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_industrial_sht31_read_sample(driver_industrial_sht31_t *dev, float *out_primary, float *out_secondary);
bool driver_industrial_sht31_write_config(driver_industrial_sht31_t *dev, uint8_t reg, uint8_t val);
bool driver_industrial_sht31_self_test(driver_industrial_sht31_t *dev);
void driver_industrial_sht31_reset(driver_industrial_sht31_t *dev);

#endif /* OPENEDGE_DRIVER_INDUSTRIAL_SHT31_H */