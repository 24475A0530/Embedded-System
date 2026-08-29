/**
 * @file hal_automotive_timer_driver.c
 * @brief Concrete Driver Implementation for AUTOMOTIVE_TIMER (AUTOMOTIVE General Purpose & Advanced Timer Controller).
 */

#include "registers/hal_automotive_timer_registers.h"
#include <string.h>

static hal_automotive_timer_reg_map_t g_driver_automotive_timer_instances[14];
static bool g_automotive_timer_state[14] = {false};

bool hal_automotive_timer_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 14) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_automotive_timer_instances[idx], 0, sizeof(hal_automotive_timer_reg_map_t));
    g_driver_automotive_timer_instances[idx].CR1 = flags | AUTOMOTIVE_TIMER_CR1_EN_MSK;
    g_automotive_timer_state[idx] = true;
    return true;
}

bool hal_automotive_timer_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 14) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_timer_instances[idx].CR1 &= ~AUTOMOTIVE_TIMER_CR1_EN_MSK;
    g_automotive_timer_state[idx] = false;
    return true;
}

bool hal_automotive_timer_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 14 || !g_automotive_timer_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_timer_instances[idx].CR1 = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_automotive_timer_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 14) return false;
    uint32_t *base = (uint32_t *)&g_driver_automotive_timer_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_timer_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_automotive_timer_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 14) return 0;
    uint32_t *base = (uint32_t *)&g_driver_automotive_timer_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_timer_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_automotive_timer_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 14) return 0;
    return g_driver_automotive_timer_instances[instance_id - 1].DMAR;
}

void hal_automotive_timer_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 14) return;
    g_driver_automotive_timer_instances[instance_id - 1].DMAR &= ~mask;
}