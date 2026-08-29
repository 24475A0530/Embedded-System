/**
 * @file driver_esp32_bmp388.h
 * @brief Sensor Driver API for ESP32_BMP388 (ESP32 Precision Digital Barometric Pressure Sensor).
 */

#ifndef OPENEDGE_DRIVER_ESP32_BMP388_H
#define OPENEDGE_DRIVER_ESP32_BMP388_H

#include <stdint.h>
#include <stdbool.h>

#define ESP32_BMP388_I2C_ADDRESS 0x77U

#define ESP32_BMP388_REG_CHIP_ID              ((uint8_t)0x00U)
#define ESP32_BMP388_REG_ERR_REG              ((uint8_t)0x01U)
#define ESP32_BMP388_REG_STATUS               ((uint8_t)0x02U)
#define ESP32_BMP388_REG_DATA_0               ((uint8_t)0x03U)
#define ESP32_BMP388_REG_DATA_1               ((uint8_t)0x04U)
#define ESP32_BMP388_REG_DATA_2               ((uint8_t)0x05U)
#define ESP32_BMP388_REG_EVENT                ((uint8_t)0x06U)
#define ESP32_BMP388_REG_INT_STATUS           ((uint8_t)0x07U)
#define ESP32_BMP388_REG_FIFO_LENGTH          ((uint8_t)0x08U)
#define ESP32_BMP388_REG_FIFO_DATA            ((uint8_t)0x09U)
#define ESP32_BMP388_REG_PWR_CTRL             ((uint8_t)0x0AU)
#define ESP32_BMP388_REG_OSR                  ((uint8_t)0x0BU)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_esp32_bmp388_t;

bool driver_esp32_bmp388_init(driver_esp32_bmp388_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_esp32_bmp388_read_sample(driver_esp32_bmp388_t *dev, float *out_primary, float *out_secondary);
bool driver_esp32_bmp388_write_config(driver_esp32_bmp388_t *dev, uint8_t reg, uint8_t val);
bool driver_esp32_bmp388_self_test(driver_esp32_bmp388_t *dev);
void driver_esp32_bmp388_reset(driver_esp32_bmp388_t *dev);

#endif /* OPENEDGE_DRIVER_ESP32_BMP388_H */