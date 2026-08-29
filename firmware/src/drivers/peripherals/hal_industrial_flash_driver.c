/**
 * @file hal_industrial_flash_driver.c
 * @brief Concrete Driver Implementation for INDUSTRIAL_FLASH (INDUSTRIAL Dual-Bank Non-Volatile Flash Controller).
 */

#include "registers/hal_industrial_flash_registers.h"
#include <string.h>

static hal_industrial_flash_reg_map_t g_driver_industrial_flash_instances[1];
static bool g_industrial_flash_state[1] = {false};

bool hal_industrial_flash_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_industrial_flash_instances[idx], 0, sizeof(hal_industrial_flash_reg_map_t));
    g_driver_industrial_flash_instances[idx].ACR = flags | INDUSTRIAL_FLASH_ACR_EN_MSK;
    g_industrial_flash_state[idx] = true;
    return true;
}

bool hal_industrial_flash_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint8_t idx = instance_id - 1;
    g_driver_industrial_flash_instances[idx].ACR &= ~INDUSTRIAL_FLASH_ACR_EN_MSK;
    g_industrial_flash_state[idx] = false;
    return true;
}

bool hal_industrial_flash_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 1 || !g_industrial_flash_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_industrial_flash_instances[idx].ACR = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_industrial_flash_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint32_t *base = (uint32_t *)&g_driver_industrial_flash_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_industrial_flash_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_industrial_flash_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 1) return 0;
    uint32_t *base = (uint32_t *)&g_driver_industrial_flash_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_industrial_flash_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_industrial_flash_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 1) return 0;
    return g_driver_industrial_flash_instances[instance_id - 1].WRPR;
}

void hal_industrial_flash_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 1) return;
    g_driver_industrial_flash_instances[instance_id - 1].WRPR &= ~mask;
}