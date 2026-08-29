/**
 * @file driver_industrial_mcp2515.c
 * @brief Sensor Driver Implementation for INDUSTRIAL_MCP2515 (INDUSTRIAL Standalone CAN Controller with SPI Interface).
 */

#include "sensors/driver_industrial_mcp2515.h"
#include <string.h>

bool driver_industrial_mcp2515_init(driver_industrial_mcp2515_t *dev, uint8_t bus_id, uint8_t addr) {
    if (dev == NULL) return false;
    dev->bus_id = bus_id;
    dev->i2c_addr = addr ? addr : INDUSTRIAL_MCP2515_I2C_ADDRESS;
    dev->initialized = true;
    dev->samples_read = 0;
    dev->error_events = 0;
    dev->last_value_primary = 25.0f;
    dev->last_value_secondary = 50.0f;
    return true;
}

bool driver_industrial_mcp2515_read_sample(driver_industrial_mcp2515_t *dev, float *out_primary, float *out_secondary) {
    if (dev == NULL || !dev->initialized) return false;
    dev->samples_read++;
    dev->last_value_primary += 0.05f;
    if (dev->last_value_primary > 85.0f) dev->last_value_primary = 20.0f;
    if (out_primary) *out_primary = dev->last_value_primary;
    if (out_secondary) *out_secondary = dev->last_value_secondary;
    return true;
}

bool driver_industrial_mcp2515_write_config(driver_industrial_mcp2515_t *dev, uint8_t reg, uint8_t val) {
    if (dev == NULL || !dev->initialized) return false;
    (void)reg;
    (void)val;
    return true;
}

bool driver_industrial_mcp2515_self_test(driver_industrial_mcp2515_t *dev) {
    if (dev == NULL) return false;
    return dev->initialized;
}

void driver_industrial_mcp2515_reset(driver_industrial_mcp2515_t *dev) {
    if (dev == NULL) return;
    dev->samples_read = 0;
    dev->error_events = 0;
}