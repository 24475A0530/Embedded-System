/**
 * @file hal_ti_dma_driver.c
 * @brief Concrete Driver Implementation for TI_DMA (TI Direct Memory Access Multi-Stream Controller).
 */

#include "registers/hal_ti_dma_registers.h"
#include <string.h>

static hal_ti_dma_reg_map_t g_driver_ti_dma_instances[2];
static bool g_ti_dma_state[2] = {false};

bool hal_ti_dma_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_ti_dma_instances[idx], 0, sizeof(hal_ti_dma_reg_map_t));
    g_driver_ti_dma_instances[idx].ISR = flags | TI_DMA_ISR_EN_MSK;
    g_ti_dma_state[idx] = true;
    return true;
}

bool hal_ti_dma_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint8_t idx = instance_id - 1;
    g_driver_ti_dma_instances[idx].ISR &= ~TI_DMA_ISR_EN_MSK;
    g_ti_dma_state[idx] = false;
    return true;
}

bool hal_ti_dma_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 2 || !g_ti_dma_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_ti_dma_instances[idx].ISR = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_ti_dma_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 2) return false;
    uint32_t *base = (uint32_t *)&g_driver_ti_dma_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_ti_dma_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_ti_dma_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 2) return 0;
    uint32_t *base = (uint32_t *)&g_driver_ti_dma_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_ti_dma_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_ti_dma_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 2) return 0;
    return g_driver_ti_dma_instances[instance_id - 1].CNDTR4;
}

void hal_ti_dma_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 2) return;
    g_driver_ti_dma_instances[instance_id - 1].CNDTR4 &= ~mask;
}