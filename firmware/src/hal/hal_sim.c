/**
 * @file hal_sim.c
 * @brief Host-based hardware simulation layer for Win32/POSIX desktop execution.
 */

#include "hal/hal_gpio.h"
#include "hal/hal_uart.h"
#include "hal/hal_i2c.h"
#include "hal/hal_can.h"
#include "hal/hal_flash.h"
#include <stdio.h>
#include <string.h>

/* Simulated GPIO state */
static hal_gpio_level_t sim_gpio_levels[GPIO_PIN_MAX] = {GPIO_LEVEL_LOW};

bool hal_gpio_init(hal_gpio_pin_t pin, hal_gpio_mode_t mode) {
    (void)mode;
    if (pin >= GPIO_PIN_MAX) return false;
    return true;
}

void hal_gpio_write(hal_gpio_pin_t pin, hal_gpio_level_t level) {
    if (pin < GPIO_PIN_MAX) {
        sim_gpio_levels[pin] = level;
    }
}

hal_gpio_level_t hal_gpio_read(hal_gpio_pin_t pin) {
    if (pin < GPIO_PIN_MAX) {
        return sim_gpio_levels[pin];
    }
    return GPIO_LEVEL_LOW;
}

void hal_gpio_toggle(hal_gpio_pin_t pin) {
    if (pin < GPIO_PIN_MAX) {
        sim_gpio_levels[pin] = (sim_gpio_levels[pin] == GPIO_LEVEL_LOW) ? GPIO_LEVEL_HIGH : GPIO_LEVEL_LOW;
    }
}

/* Simulated UART */
static uart_rx_callback_t sim_uart_cb[UART_PORT_MAX] = {NULL};

bool hal_uart_init(hal_uart_port_t port, uint32_t baudrate) {
    (void)port;
    (void)baudrate;
    return true;
}

size_t hal_uart_send(hal_uart_port_t port, const uint8_t *data, size_t len) {
    (void)port;
    /* In desktop simulation, stdout or pipe can receive */
    return len;
}

size_t hal_uart_receive(hal_uart_port_t port, uint8_t *buffer, size_t max_len) {
    (void)port;
    (void)buffer;
    (void)max_len;
    return 0;
}

void hal_uart_register_rx_callback(hal_uart_port_t port, uart_rx_callback_t cb) {
    if (port < UART_PORT_MAX) {
        sim_uart_cb[port] = cb;
    }
}

/* Simulated I2C */
bool hal_i2c_init(hal_i2c_bus_t bus, uint32_t clock_hz) {
    (void)bus;
    (void)clock_hz;
    return true;
}

bool hal_i2c_write(hal_i2c_bus_t bus, uint8_t dev_addr, const uint8_t *data, size_t len) {
    (void)bus;
    (void)dev_addr;
    (void)data;
    (void)len;
    return true;
}

bool hal_i2c_read(hal_i2c_bus_t bus, uint8_t dev_addr, uint8_t *data, size_t len) {
    (void)bus;
    (void)dev_addr;
    if (data && len > 0) {
        memset(data, 0, len);
    }
    return true;
}

bool hal_i2c_mem_write(hal_i2c_bus_t bus, uint8_t dev_addr, uint16_t mem_addr, uint8_t mem_addr_size, const uint8_t *data, size_t len) {
    (void)bus;
    (void)dev_addr;
    (void)mem_addr;
    (void)mem_addr_size;
    (void)data;
    (void)len;
    return true;
}

bool hal_i2c_mem_read(hal_i2c_bus_t bus, uint8_t dev_addr, uint16_t mem_addr, uint8_t mem_addr_size, uint8_t *data, size_t len) {
    (void)bus;
    (void)dev_addr;
    (void)mem_addr;
    (void)mem_addr_size;
    if (data && len > 0) {
        memset(data, 0x55, len);
    }
    return true;
}

/* Simulated CAN */
static can_rx_callback_t sim_can_callback = NULL;

bool hal_can_init(uint32_t bitrate_bps) {
    (void)bitrate_bps;
    return true;
}

bool hal_can_transmit(const hal_can_frame_t *frame) {
    (void)frame;
    return true;
}

bool hal_can_receive(hal_can_frame_t *frame) {
    (void)frame;
    return false;
}

void hal_can_register_rx_callback(can_rx_callback_t callback) {
    sim_can_callback = callback;
}

/* Simulated Flash */
#define SIM_FLASH_SIZE (1024 * 1024) /* 1 MB */
static uint8_t sim_flash_mem[SIM_FLASH_SIZE];
static flash_bank_t sim_active_bank = FLASH_BANK_0_ACTIVE;

bool hal_flash_init(void) {
    memset(sim_flash_mem, 0xFF, sizeof(sim_flash_mem));
    return true;
}

bool hal_flash_erase_sector(uint32_t sector_address) {
    if (sector_address + FLASH_SECTOR_SIZE > SIM_FLASH_SIZE) return false;
    memset(&sim_flash_mem[sector_address], 0xFF, FLASH_SECTOR_SIZE);
    return true;
}

bool hal_flash_write(uint32_t address, const uint8_t *data, size_t length) {
    if (address + length > SIM_FLASH_SIZE || data == NULL) return false;
    memcpy(&sim_flash_mem[address], data, length);
    return true;
}

bool hal_flash_read(uint32_t address, uint8_t *buffer, size_t length) {
    if (address + length > SIM_FLASH_SIZE || buffer == NULL) return false;
    memcpy(buffer, &sim_flash_mem[address], length);
    return true;
}

flash_bank_t hal_flash_get_active_bank(void) {
    return sim_active_bank;
}

bool hal_flash_switch_bank(flash_bank_t new_bank) {
    sim_active_bank = new_bank;
    return true;
}
