/**
 * @file sensor_env.h
 * @brief Industrial Environmental Sensor Driver (Temperature, Humidity, Pressure).
 */

#ifndef OPENEDGE_SENSOR_ENV_H
#define OPENEDGE_SENSOR_ENV_H

#ifdef __cplusplus
extern "C" {
#endif

#include "hal/hal_i2c.h"
#include <stdint.h>
#include <stdbool.h>

#define SENSOR_ENV_I2C_ADDR 0x76

typedef struct {
    int16_t temperature_cdeg;   /**< Degrees Celsius * 100 */
    uint16_t humidity_cpercent; /**< % Relative Humidity * 100 */
    uint32_t pressure_pa;       /**< Pascals */
    bool data_valid;
} env_reading_t;

typedef struct {
    hal_i2c_bus_t bus;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t sample_count;
    env_reading_t last_reading;
} sensor_env_t;

bool sensor_env_init(sensor_env_t *sensor, hal_i2c_bus_t bus, uint8_t addr);
bool sensor_env_read(sensor_env_t *sensor, env_reading_t *out_reading);
bool sensor_env_self_test(sensor_env_t *sensor);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_SENSOR_ENV_H */
