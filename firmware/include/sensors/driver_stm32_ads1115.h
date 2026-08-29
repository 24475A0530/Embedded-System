/**
 * @file driver_stm32_ads1115.h
 * @brief Sensor Driver API for STM32_ADS1115 (STM32 16-Bit Precision 4-Channel Delta-Sigma ADC).
 */

#ifndef OPENEDGE_DRIVER_STM32_ADS1115_H
#define OPENEDGE_DRIVER_STM32_ADS1115_H

#include <stdint.h>
#include <stdbool.h>

#define STM32_ADS1115_I2C_ADDRESS 0x48U

#define STM32_ADS1115_REG_CONVERSION           ((uint8_t)0x00U)
#define STM32_ADS1115_REG_CONFIG               ((uint8_t)0x01U)
#define STM32_ADS1115_REG_LO_THRESH            ((uint8_t)0x02U)
#define STM32_ADS1115_REG_HI_THRESH            ((uint8_t)0x03U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_stm32_ads1115_t;

bool driver_stm32_ads1115_init(driver_stm32_ads1115_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_stm32_ads1115_read_sample(driver_stm32_ads1115_t *dev, float *out_primary, float *out_secondary);
bool driver_stm32_ads1115_write_config(driver_stm32_ads1115_t *dev, uint8_t reg, uint8_t val);
bool driver_stm32_ads1115_self_test(driver_stm32_ads1115_t *dev);
void driver_stm32_ads1115_reset(driver_stm32_ads1115_t *dev);

#endif /* OPENEDGE_DRIVER_STM32_ADS1115_H */