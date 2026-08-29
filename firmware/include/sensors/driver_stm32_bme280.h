/**
 * @file driver_stm32_bme280.h
 * @brief Sensor Driver API for STM32_BME280 (STM32 Environmental Sensor (Temp, Press, Hum)).
 */

#ifndef OPENEDGE_DRIVER_STM32_BME280_H
#define OPENEDGE_DRIVER_STM32_BME280_H

#include <stdint.h>
#include <stdbool.h>

#define STM32_BME280_I2C_ADDRESS 0x76U

#define STM32_BME280_REG_ID                   ((uint8_t)0x00U)
#define STM32_BME280_REG_RESET                ((uint8_t)0x01U)
#define STM32_BME280_REG_STATUS               ((uint8_t)0x02U)
#define STM32_BME280_REG_CTRL_MEAS            ((uint8_t)0x03U)
#define STM32_BME280_REG_CONFIG               ((uint8_t)0x04U)
#define STM32_BME280_REG_PRESS_MSB            ((uint8_t)0x05U)
#define STM32_BME280_REG_TEMP_MSB             ((uint8_t)0x06U)
#define STM32_BME280_REG_HUM_MSB              ((uint8_t)0x07U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_stm32_bme280_t;

bool driver_stm32_bme280_init(driver_stm32_bme280_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_stm32_bme280_read_sample(driver_stm32_bme280_t *dev, float *out_primary, float *out_secondary);
bool driver_stm32_bme280_write_config(driver_stm32_bme280_t *dev, uint8_t reg, uint8_t val);
bool driver_stm32_bme280_self_test(driver_stm32_bme280_t *dev);
void driver_stm32_bme280_reset(driver_stm32_bme280_t *dev);

#endif /* OPENEDGE_DRIVER_STM32_BME280_H */