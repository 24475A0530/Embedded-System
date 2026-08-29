/**
 * @file driver_esp32_aht20.h
 * @brief Sensor Driver API for ESP32_AHT20 (ESP32 Integrated Temperature and Humidity Sensor).
 */

#ifndef OPENEDGE_DRIVER_ESP32_AHT20_H
#define OPENEDGE_DRIVER_ESP32_AHT20_H

#include <stdint.h>
#include <stdbool.h>

#define ESP32_AHT20_I2C_ADDRESS 0x38U

#define ESP32_AHT20_REG_STATUS               ((uint8_t)0x00U)
#define ESP32_AHT20_REG_INIT                 ((uint8_t)0x01U)
#define ESP32_AHT20_REG_TRIGGER_MEAS         ((uint8_t)0x02U)
#define ESP32_AHT20_REG_SOFT_RESET           ((uint8_t)0x03U)
#define ESP32_AHT20_REG_DATA_0               ((uint8_t)0x04U)
#define ESP32_AHT20_REG_DATA_1               ((uint8_t)0x05U)
#define ESP32_AHT20_REG_DATA_2               ((uint8_t)0x06U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_esp32_aht20_t;

bool driver_esp32_aht20_init(driver_esp32_aht20_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_esp32_aht20_read_sample(driver_esp32_aht20_t *dev, float *out_primary, float *out_secondary);
bool driver_esp32_aht20_write_config(driver_esp32_aht20_t *dev, uint8_t reg, uint8_t val);
bool driver_esp32_aht20_self_test(driver_esp32_aht20_t *dev);
void driver_esp32_aht20_reset(driver_esp32_aht20_t *dev);

#endif /* OPENEDGE_DRIVER_ESP32_AHT20_H */