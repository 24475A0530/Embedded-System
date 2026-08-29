/**
 * @file hal_automotive_pwr_driver.c
 * @brief Concrete Driver Implementation for AUTOMOTIVE_PWR (AUTOMOTIVE Power Management & Low Power Mode Unit).
 */

#include "registers/hal_automotive_pwr_registers.h"
#include <string.h>

static hal_automotive_pwr_reg_map_t g_driver_automotive_pwr_instances[1];
static bool g_automotive_pwr_state[1] = {false};

bool hal_automotive_pwr_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_automotive_pwr_instances[idx], 0, sizeof(hal_automotive_pwr_reg_map_t));
    g_driver_automotive_pwr_instances[idx].CR1 = flags | AUTOMOTIVE_PWR_CR1_EN_MSK;
    g_automotive_pwr_state[idx] = true;
    return true;
}

bool hal_automotive_pwr_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_pwr_instances[idx].CR1 &= ~AUTOMOTIVE_PWR_CR1_EN_MSK;
    g_automotive_pwr_state[idx] = false;
    return true;
}

bool hal_automotive_pwr_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 1 || !g_automotive_pwr_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_pwr_instances[idx].CR1 = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_automotive_pwr_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint32_t *base = (uint32_t *)&g_driver_automotive_pwr_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_pwr_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_automotive_pwr_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 1) return 0;
    uint32_t *base = (uint32_t *)&g_driver_automotive_pwr_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_pwr_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_automotive_pwr_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 1) return 0;
    return g_driver_automotive_pwr_instances[instance_id - 1].PDCRB;
}

void hal_automotive_pwr_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 1) return;
    g_driver_automotive_pwr_instances[instance_id - 1].PDCRB &= ~mask;
}