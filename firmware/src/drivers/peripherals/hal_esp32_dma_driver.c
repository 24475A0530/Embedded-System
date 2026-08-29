/**
 * @file hal_esp32_dma_driver.c
 * @brief Concrete Driver Implementation for ESP32_DMA (ESP32 Direct Memory Access Multi-Stream Controller).
 */

#include "registers/hal_esp32_dma_registers.h"
#include <string.h>

static hal_esp32_dma_reg_map_t g_driver_esp32_dma_instances[2];
static bool g_esp32_dma_state[2] = {false};

bool hal_esp32_dma_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_esp32_dma_instances[idx], 0, sizeof(hal_esp32_dma_reg_map_t));
    g_driver_esp32_dma_instances[idx].ISR = flags | ESP32_DMA_ISR_EN_MSK;
    g_esp32_dma_state[idx] = true;
    return true;
}

bool hal_esp32_dma_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint8_t idx = instance_id - 1;
    g_driver_esp32_dma_instances[idx].ISR &= ~ESP32_DMA_ISR_EN_MSK;
    g_esp32_dma_state[idx] = false;
    return true;
}

bool hal_esp32_dma_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 2 || !g_esp32_dma_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_esp32_dma_instances[idx].ISR = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_esp32_dma_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint32_t *base = (uint32_t *)&g_driver_esp32_dma_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_esp32_dma_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_esp32_dma_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 2) return 0;
    uint32_t *base = (uint32_t *)&g_driver_esp32_dma_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_esp32_dma_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_esp32_dma_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 2) return 0;
    return g_driver_esp32_dma_instances[instance_id - 1].CNDTR4;
}

void hal_esp32_dma_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 2) return;
    g_driver_esp32_dma_instances[instance_id - 1].CNDTR4 &= ~mask;
}