/**
 * @file driver_stm32_pca9685.h
 * @brief Sensor Driver API for STM32_PCA9685 (STM32 16-Channel 12-Bit I2C PWM Controller).
 */

#ifndef OPENEDGE_DRIVER_STM32_PCA9685_H
#define OPENEDGE_DRIVER_STM32_PCA9685_H

#include <stdint.h>
#include <stdbool.h>

#define STM32_PCA9685_I2C_ADDRESS 0x40U

#define STM32_PCA9685_REG_MODE1                ((uint8_t)0x00U)
#define STM32_PCA9685_REG_MODE2                ((uint8_t)0x01U)
#define STM32_PCA9685_REG_SUBADR1              ((uint8_t)0x02U)
#define STM32_PCA9685_REG_ALLCALLADR           ((uint8_t)0x03U)
#define STM32_PCA9685_REG_LED0_ON_L            ((uint8_t)0x04U)
#define STM32_PCA9685_REG_LED0_ON_H            ((uint8_t)0x05U)
#define STM32_PCA9685_REG_LED0_OFF_L           ((uint8_t)0x06U)
#define STM32_PCA9685_REG_LED0_OFF_H           ((uint8_t)0x07U)
#define STM32_PCA9685_REG_PRE_SCALE            ((uint8_t)0x08U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_stm32_pca9685_t;

bool driver_stm32_pca9685_init(driver_stm32_pca9685_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_stm32_pca9685_read_sample(driver_stm32_pca9685_t *dev, float *out_primary, float *out_secondary);
bool driver_stm32_pca9685_write_config(driver_stm32_pca9685_t *dev, uint8_t reg, uint8_t val);
bool driver_stm32_pca9685_self_test(driver_stm32_pca9685_t *dev);
void driver_stm32_pca9685_reset(driver_stm32_pca9685_t *dev);

#endif /* OPENEDGE_DRIVER_STM32_PCA9685_H */