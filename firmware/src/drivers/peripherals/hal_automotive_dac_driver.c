/**
 * @file hal_automotive_dac_driver.c
 * @brief Concrete Driver Implementation for AUTOMOTIVE_DAC (AUTOMOTIVE 12-Bit Digital-to-Analog Audio & Signal Converter).
 */

#include "registers/hal_automotive_dac_registers.h"
#include <string.h>

static hal_automotive_dac_reg_map_t g_driver_automotive_dac_instances[2];
static bool g_automotive_dac_state[2] = {false};

bool hal_automotive_dac_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_automotive_dac_instances[idx], 0, sizeof(hal_automotive_dac_reg_map_t));
    g_driver_automotive_dac_instances[idx].CR = flags | AUTOMOTIVE_DAC_CR_EN_MSK;
    g_automotive_dac_state[idx] = true;
    return true;
}

bool hal_automotive_dac_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_dac_instances[idx].CR &= ~AUTOMOTIVE_DAC_CR_EN_MSK;
    g_automotive_dac_state[idx] = false;
    return true;
}

bool hal_automotive_dac_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 2 || !g_automotive_dac_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_dac_instances[idx].CR = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_automotive_dac_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint32_t *base = (uint32_t *)&g_driver_automotive_dac_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_dac_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_automotive_dac_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 2) return 0;
    uint32_t *base = (uint32_t *)&g_driver_automotive_dac_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_dac_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_automotive_dac_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 2) return 0;
    return g_driver_automotive_dac_instances[instance_id - 1].SR;
}

void hal_automotive_dac_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 2) return;
    g_driver_automotive_dac_instances[instance_id - 1].SR &= ~mask;
}