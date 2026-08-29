/**
 * @file driver_stm32_lsm6dsox.h
 * @brief Sensor Driver API for STM32_LSM6DSOX (STM32 6-Axis High-Performance IMU with Machine Learning Core).
 */

#ifndef OPENEDGE_DRIVER_STM32_LSM6DSOX_H
#define OPENEDGE_DRIVER_STM32_LSM6DSOX_H

#include <stdint.h>
#include <stdbool.h>

#define STM32_LSM6DSOX_I2C_ADDRESS 0x6AU

#define STM32_LSM6DSOX_REG_PIN_CTRL             ((uint8_t)0x00U)
#define STM32_LSM6DSOX_REG_FIFO_CTRL1           ((uint8_t)0x01U)
#define STM32_LSM6DSOX_REG_COUNTER_BDR_REG1     ((uint8_t)0x02U)
#define STM32_LSM6DSOX_REG_INT1_CTRL            ((uint8_t)0x03U)
#define STM32_LSM6DSOX_REG_WHO_AM_I             ((uint8_t)0x04U)
#define STM32_LSM6DSOX_REG_CTRL1_XL             ((uint8_t)0x05U)
#define STM32_LSM6DSOX_REG_CTRL2_G              ((uint8_t)0x06U)
#define STM32_LSM6DSOX_REG_CTRL3_C              ((uint8_t)0x07U)
#define STM32_LSM6DSOX_REG_OUT_TEMP_L           ((uint8_t)0x08U)
#define STM32_LSM6DSOX_REG_OUTX_L_A             ((uint8_t)0x09U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_stm32_lsm6dsox_t;

bool driver_stm32_lsm6dsox_init(driver_stm32_lsm6dsox_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_stm32_lsm6dsox_read_sample(driver_stm32_lsm6dsox_t *dev, float *out_primary, float *out_secondary);
bool driver_stm32_lsm6dsox_write_config(driver_stm32_lsm6dsox_t *dev, uint8_t reg, uint8_t val);
bool driver_stm32_lsm6dsox_self_test(driver_stm32_lsm6dsox_t *dev);
void driver_stm32_lsm6dsox_reset(driver_stm32_lsm6dsox_t *dev);

#endif /* OPENEDGE_DRIVER_STM32_LSM6DSOX_H */