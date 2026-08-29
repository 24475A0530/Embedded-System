/**
 * @file hal_gpio.h
 * @brief Hardware Abstraction Layer for GPIO pins.
 */

#ifndef OPENEDGE_HAL_GPIO_H
#define OPENEDGE_HAL_GPIO_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stdbool.h>

typedef enum {
    GPIO_PIN_LED_STATUS   = 0,
    GPIO_PIN_LED_ALARM    = 1,
    GPIO_PIN_RELAY_ENABLE = 2,
    GPIO_PIN_ESTOP_INPUT  = 3,
    GPIO_PIN_BOOT_SEL     = 4,
    GPIO_PIN_MAX
} hal_gpio_pin_t;

typedef enum {
    GPIO_MODE_INPUT,
    GPIO_MODE_OUTPUT_PP,
    GPIO_MODE_OUTPUT_OD,
    GPIO_MODE_IT_RISING,
    GPIO_MODE_IT_FALLING
} hal_gpio_mode_t;

typedef enum {
    GPIO_LEVEL_LOW = 0,
    GPIO_LEVEL_HIGH = 1
} hal_gpio_level_t;

bool hal_gpio_init(hal_gpio_pin_t pin, hal_gpio_mode_t mode);
void hal_gpio_write(hal_gpio_pin_t pin, hal_gpio_level_t level);
hal_gpio_level_t hal_gpio_read(hal_gpio_pin_t pin);
void hal_gpio_toggle(hal_gpio_pin_t pin);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_GPIO_H */
