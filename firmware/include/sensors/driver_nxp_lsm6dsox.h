/**
 * @file driver_nxp_lsm6dsox.h
 * @brief Sensor Driver API for NXP_LSM6DSOX (NXP 6-Axis High-Performance IMU with Machine Learning Core).
 */

#ifndef OPENEDGE_DRIVER_NXP_LSM6DSOX_H
#define OPENEDGE_DRIVER_NXP_LSM6DSOX_H

#include <stdint.h>
#include <stdbool.h>

#define NXP_LSM6DSOX_I2C_ADDRESS 0x6AU

#define NXP_LSM6DSOX_REG_PIN_CTRL             ((uint8_t)0x00U)
#define NXP_LSM6DSOX_REG_FIFO_CTRL1           ((uint8_t)0x01U)
#define NXP_LSM6DSOX_REG_COUNTER_BDR_REG1     ((uint8_t)0x02U)
#define NXP_LSM6DSOX_REG_INT1_CTRL            ((uint8_t)0x03U)
#define NXP_LSM6DSOX_REG_WHO_AM_I             ((uint8_t)0x04U)
#define NXP_LSM6DSOX_REG_CTRL1_XL             ((uint8_t)0x05U)
#define NXP_LSM6DSOX_REG_CTRL2_G              ((uint8_t)0x06U)
#define NXP_LSM6DSOX_REG_CTRL3_C              ((uint8_t)0x07U)
#define NXP_LSM6DSOX_REG_OUT_TEMP_L           ((uint8_t)0x08U)
#define NXP_LSM6DSOX_REG_OUTX_L_A             ((uint8_t)0x09U)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_nxp_lsm6dsox_t;

bool driver_nxp_lsm6dsox_init(driver_nxp_lsm6dsox_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_nxp_lsm6dsox_read_sample(driver_nxp_lsm6dsox_t *dev, float *out_primary, float *out_secondary);
bool driver_nxp_lsm6dsox_write_config(driver_nxp_lsm6dsox_t *dev, uint8_t reg, uint8_t val);
bool driver_nxp_lsm6dsox_self_test(driver_nxp_lsm6dsox_t *dev);
void driver_nxp_lsm6dsox_reset(driver_nxp_lsm6dsox_t *dev);

#endif /* OPENEDGE_DRIVER_NXP_LSM6DSOX_H */