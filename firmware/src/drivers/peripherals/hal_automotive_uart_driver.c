/**
 * @file hal_automotive_uart_driver.c
 * @brief Concrete Driver Implementation for AUTOMOTIVE_UART (AUTOMOTIVE Universal Asynchronous Receiver-Transmitter).
 */

#include "registers/hal_automotive_uart_registers.h"
#include <string.h>

static hal_automotive_uart_reg_map_t g_driver_automotive_uart_instances[8];
static bool g_automotive_uart_state[8] = {false};

bool hal_automotive_uart_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 8) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_automotive_uart_instances[idx], 0, sizeof(hal_automotive_uart_reg_map_t));
    g_driver_automotive_uart_instances[idx].CR1 = flags | AUTOMOTIVE_UART_CR1_EN_MSK;
    g_automotive_uart_state[idx] = true;
    return true;
}

bool hal_automotive_uart_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 8) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_uart_instances[idx].CR1 &= ~AUTOMOTIVE_UART_CR1_EN_MSK;
    g_automotive_uart_state[idx] = false;
    return true;
}

bool hal_automotive_uart_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 8 || !g_automotive_uart_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_automotive_uart_instances[idx].CR1 = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_automotive_uart_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 8) return false;
    uint32_t *base = (uint32_t *)&g_driver_automotive_uart_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_uart_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_automotive_uart_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 8) return 0;
    uint32_t *base = (uint32_t *)&g_driver_automotive_uart_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_automotive_uart_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_automotive_uart_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 8) return 0;
    return g_driver_automotive_uart_instances[instance_id - 1].TDR;
}

void hal_automotive_uart_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 8) return;
    g_driver_automotive_uart_instances[instance_id - 1].TDR &= ~mask;
}