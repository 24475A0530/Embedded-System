/**
 * @file driver_stm32_sht31.h
 * @brief Sensor Driver API for STM32_SHT31 (STM32 High Accuracy Humidity and Temperature Sensor).
 */

#ifndef OPENEDGE_DRIVER_STM32_SHT31_H
#define OPENEDGE_DRIVER_STM32_SHT31_H

#include <stdint.h>
#include <stdbool.h>

#define STM32_SHT31_I2C_ADDRESS 0x44U

#define STM32_SHT31_REG_STATUS               ((uint8_t)0x00U)
#define STM32_SHT31_REG_CLEAR_STATUS         ((uint8_t)0x01U)
#define STM32_SHT31_REG_HEATER_ENABLE        ((uint8_t)0x02U)
#define STM32_SHT31_REG_HEATER_DISABLE       ((uint8_t)0x03U)
#define STM32_SHT31_REG_SOFT_RESET           ((uint8_t)0x04U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_stm32_sht31_t;

bool driver_stm32_sht31_init(driver_stm32_sht31_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_stm32_sht31_read_sample(driver_stm32_sht31_t *dev, float *out_primary, float *out_secondary);
bool driver_stm32_sht31_write_config(driver_stm32_sht31_t *dev, uint8_t reg, uint8_t val);
bool driver_stm32_sht31_self_test(driver_stm32_sht31_t *dev);
void driver_stm32_sht31_reset(driver_stm32_sht31_t *dev);

#endif /* OPENEDGE_DRIVER_STM32_SHT31_H */