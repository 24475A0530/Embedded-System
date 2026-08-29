/**
 * @file hal_stm32_spi_driver.c
 * @brief Concrete Driver Implementation for STM32_SPI (STM32 Serial Peripheral Interface Bus Controller).
 */

#include "registers/hal_stm32_spi_registers.h"
#include <string.h>

static hal_stm32_spi_reg_map_t g_driver_stm32_spi_instances[6];
static bool g_stm32_spi_state[6] = {false};

bool hal_stm32_spi_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 6) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_stm32_spi_instances[idx], 0, sizeof(hal_stm32_spi_reg_map_t));
    g_driver_stm32_spi_instances[idx].CR1 = flags | STM32_SPI_CR1_EN_MSK;
    g_stm32_spi_state[idx] = true;
    return true;
}

bool hal_stm32_spi_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 6) return false;
    uint8_t idx = instance_id - 1;
    g_driver_stm32_spi_instances[idx].CR1 &= ~STM32_SPI_CR1_EN_MSK;
    g_stm32_spi_state[idx] = false;
    return true;
}

bool hal_stm32_spi_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 6 || !g_stm32_spi_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_stm32_spi_instances[idx].CR1 = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_stm32_spi_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 6) return false;
    uint32_t *base = (uint32_t *)&g_driver_stm32_spi_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_stm32_spi_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_stm32_spi_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 6) return 0;
    uint32_t *base = (uint32_t *)&g_driver_stm32_spi_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_stm32_spi_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_stm32_spi_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 6) return 0;
    return g_driver_stm32_spi_instances[instance_id - 1].I2SPR;
}

void hal_stm32_spi_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 6) return;
    g_driver_stm32_spi_instances[instance_id - 1].I2SPR &= ~mask;
}