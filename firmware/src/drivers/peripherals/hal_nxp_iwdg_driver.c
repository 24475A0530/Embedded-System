/**
 * @file hal_nxp_iwdg_driver.c
 * @brief Concrete Driver Implementation for NXP_IWDG (NXP Independent Hardware Watchdog Timer).
 */

#include "registers/hal_nxp_iwdg_registers.h"
#include <string.h>

static hal_nxp_iwdg_reg_map_t g_driver_nxp_iwdg_instances[1];
static bool g_nxp_iwdg_state[1] = {false};

bool hal_nxp_iwdg_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_nxp_iwdg_instances[idx], 0, sizeof(hal_nxp_iwdg_reg_map_t));
    g_driver_nxp_iwdg_instances[idx].KR = flags | NXP_IWDG_KR_EN_MSK;
    g_nxp_iwdg_state[idx] = true;
    return true;
}

bool hal_nxp_iwdg_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint8_t idx = instance_id - 1;
    g_driver_nxp_iwdg_instances[idx].KR &= ~NXP_IWDG_KR_EN_MSK;
    g_nxp_iwdg_state[idx] = false;
    return true;
}

bool hal_nxp_iwdg_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 1 || !g_nxp_iwdg_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_nxp_iwdg_instances[idx].KR = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_nxp_iwdg_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint32_t *base = (uint32_t *)&g_driver_nxp_iwdg_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_nxp_iwdg_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_nxp_iwdg_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 1) return 0;
    uint32_t *base = (uint32_t *)&g_driver_nxp_iwdg_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_nxp_iwdg_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_nxp_iwdg_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 1) return 0;
    return g_driver_nxp_iwdg_instances[instance_id - 1].WINR;
}

void hal_nxp_iwdg_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 1) return;
    g_driver_nxp_iwdg_instances[instance_id - 1].WINR &= ~mask;
}