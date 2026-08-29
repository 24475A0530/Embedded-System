/**
 * @file hal_industrial_i2c_driver.c
 * @brief Concrete Driver Implementation for INDUSTRIAL_I2C (INDUSTRIAL Inter-Integrated Circuit Controller).
 */

#include "registers/hal_industrial_i2c_registers.h"
#include <string.h>

static hal_industrial_i2c_reg_map_t g_driver_industrial_i2c_instances[4];
static bool g_industrial_i2c_state[4] = {false};

bool hal_industrial_i2c_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 4) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_industrial_i2c_instances[idx], 0, sizeof(hal_industrial_i2c_reg_map_t));
    g_driver_industrial_i2c_instances[idx].CR1 = flags | INDUSTRIAL_I2C_CR1_EN_MSK;
    g_industrial_i2c_state[idx] = true;
    return true;
}

bool hal_industrial_i2c_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 4) return false;
    uint8_t idx = instance_id - 1;
    g_driver_industrial_i2c_instances[idx].CR1 &= ~INDUSTRIAL_I2C_CR1_EN_MSK;
    g_industrial_i2c_state[idx] = false;
    return true;
}

bool hal_industrial_i2c_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 4 || !g_industrial_i2c_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_industrial_i2c_instances[idx].CR1 = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_industrial_i2c_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 4) return false;
    uint32_t *base = (uint32_t *)&g_driver_industrial_i2c_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_industrial_i2c_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_industrial_i2c_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 4) return 0;
    uint32_t *base = (uint32_t *)&g_driver_industrial_i2c_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_industrial_i2c_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_industrial_i2c_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 4) return 0;
    return g_driver_industrial_i2c_instances[instance_id - 1].TXDR;
}

void hal_industrial_i2c_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 4) return;
    g_driver_industrial_i2c_instances[instance_id - 1].TXDR &= ~mask;
}