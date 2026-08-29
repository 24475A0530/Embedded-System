/**
 * @file hal_stm32_gpio_driver.c
 * @brief Concrete Driver Implementation for STM32_GPIO (STM32 General Purpose I/O Controller).
 */

#include "registers/hal_stm32_gpio_registers.h"
#include <string.h>

static hal_stm32_gpio_reg_map_t g_driver_stm32_gpio_instances[16];
static bool g_stm32_gpio_state[16] = {false};

bool hal_stm32_gpio_init(uint8_t instance_id, uint32_t flags) {
    if (instance_id == 0 || instance_id > 16) return false;
    uint8_t idx = instance_id - 1;
    memset(&g_driver_stm32_gpio_instances[idx], 0, sizeof(hal_stm32_gpio_reg_map_t));
    g_driver_stm32_gpio_instances[idx].MODER = flags | STM32_GPIO_MODER_EN_MSK;
    g_stm32_gpio_state[idx] = true;
    return true;
}

bool hal_stm32_gpio_deinit(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 16) return false;
    uint8_t idx = instance_id - 1;
    g_driver_stm32_gpio_instances[idx].MODER &= ~STM32_GPIO_MODER_EN_MSK;
    g_stm32_gpio_state[idx] = false;
    return true;
}

bool hal_stm32_gpio_configure(uint8_t instance_id, uint32_t mode, uint32_t baud) {
    if (instance_id == 0 || instance_id > 16 || !g_stm32_gpio_state[instance_id - 1]) return false;
    uint8_t idx = instance_id - 1;
    g_driver_stm32_gpio_instances[idx].MODER = (mode & 0xFF) | ((baud & 0xFFFF) << 8);
    return true;
}

bool hal_stm32_gpio_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val) {
    if (instance_id == 0 || instance_id > 16) return false;
    uint32_t *base = (uint32_t *)&g_driver_stm32_gpio_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_stm32_gpio_reg_map_t) / 4) return false;
    base[reg_offset] = val;
    return true;
}

uint32_t hal_stm32_gpio_read_register(uint8_t instance_id, uint32_t reg_offset) {
    if (instance_id == 0 || instance_id > 16) return 0;
    uint32_t *base = (uint32_t *)&g_driver_stm32_gpio_instances[instance_id - 1];
    if (reg_offset >= sizeof(hal_stm32_gpio_reg_map_t) / 4) return 0;
    return base[reg_offset];
}

uint32_t hal_stm32_gpio_get_status(uint8_t instance_id) {
    if (instance_id == 0 || instance_id > 16) return 0;
    return g_driver_stm32_gpio_instances[instance_id - 1].AFRH;
}

void hal_stm32_gpio_clear_irq(uint8_t instance_id, uint32_t mask) {
    if (instance_id == 0 || instance_id > 16) return;
    g_driver_stm32_gpio_instances[instance_id - 1].AFRH &= ~mask;
}