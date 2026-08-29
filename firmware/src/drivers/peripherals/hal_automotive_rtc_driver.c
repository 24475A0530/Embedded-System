/**
 * @file hal_automotive_rtc_driver.c
 * @brief Concrete Driver Implementation for AUTOMOTIVE_RTC (AUTOMOTIVE Real-Time Clock & Periodic Wakeup Unit).
 */

#include "registers/hal_automotive_rtc_registers.h"
#include <string.h>

static hal_automotive_rtc_reg_map_t g_driver_automotive_rtc_instances[1];
static bool g_automotive_rtc_state[1] = {false};

bool hal_automotive_rtc_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_automotive_rtc_instances[idx], 0, sizeof(hal_automotive_rtc_reg_map_t));
    g_driver_automotive_rtc_instances[idx].TR = flags | AUTOMOTIVE_RTC_TR_EN_MSK;
    g_automotive_rtc_state[idx] = true;
    return true;
}

bool hal_automotive_rtc_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_rtc_instances[idx].TR &= ~AUTOMOTIVE_RTC_TR_EN_MSK;
    g_automotive_rtc_state[idx] = false;
    return true;
}

bool hal_automotive_rtc_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 1 || !g_automotive_rtc_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_rtc_instances[idx].TR = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_automotive_rtc_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 1) return false;
    uint32_t *base = (uint32_t *)&g_driver_automotive_rtc_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_rtc_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_automotive_rtc_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 1) return 0;
    uint32_t *base = (uint32_t *)&g_driver_automotive_rtc_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_rtc_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_automotive_rtc_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 1) return 0;
    return g_driver_automotive_rtc_instances[instance_id - 1].TAFCR;
}

void hal_automotive_rtc_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 1) return;
    g_driver_automotive_rtc_instances[instance_id - 1].TAFCR &= ~mask;
}