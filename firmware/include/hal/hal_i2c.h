/**
 * @file hal_i2c.h
 * @brief Hardware Abstraction Layer for I2C bus transactions.
 */

#ifndef OPENEDGE_HAL_I2C_H
#define OPENEDGE_HAL_I2C_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

typedef enum {
    I2C_BUS_INTERNAL = 0,
    I2C_BUS_EXTERNAL = 1,
    I2C_BUS_MAX
} hal_i2c_bus_t;

bool hal_i2c_init(hal_i2c_bus_t bus, uint32_t clock_hz);
bool hal_i2c_write(hal_i2c_bus_t bus, uint8_t dev_addr, const uint8_t *data, size_t len);
bool hal_i2c_read(hal_i2c_bus_t bus, uint8_t dev_addr, uint8_t *data, size_t len);
bool hal_i2c_mem_write(hal_i2c_bus_t bus, uint8_t dev_addr, uint16_t mem_addr, uint8_t mem_addr_size, const uint8_t *data, size_t len);
bool hal_i2c_mem_read(hal_i2c_bus_t bus, uint8_t dev_addr, uint16_t mem_addr, uint8_t mem_addr_size, uint8_t *data, size_t len);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_I2C_H */
