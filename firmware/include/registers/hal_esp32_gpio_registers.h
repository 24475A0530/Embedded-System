/**
 * @file hal_esp32_gpio_registers.h
 * @brief Peripheral Register Definitions for ESP32_GPIO (ESP32 General Purpose I/O Controller).
 */

#ifndef OPENEDGE_HAL_ESP32_GPIO_REGISTERS_H
#define OPENEDGE_HAL_ESP32_GPIO_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t MODER; /**< MODER offset register */
    volatile uint32_t OTYPER; /**< OTYPER offset register */
    volatile uint32_t OSPEEDR; /**< OSPEEDR offset register */
    volatile uint32_t PUPDR; /**< PUPDR offset register */
    volatile uint32_t IDR; /**< IDR offset register */
    volatile uint32_t ODR; /**< ODR offset register */
    volatile uint32_t BSRR; /**< BSRR offset register */
    volatile uint32_t LCKR; /**< LCKR offset register */
    volatile uint32_t AFRL; /**< AFRL offset register */
    volatile uint32_t AFRH; /**< AFRH offset register */
} hal_esp32_gpio_reg_map_t;

/* Register Bitfields & Control Masks */
#define ESP32_GPIO_MODER_EN_POS         (0U)
#define ESP32_GPIO_MODER_EN_MSK         (0x1U << ESP32_GPIO_MODER_EN_POS)
#define ESP32_GPIO_MODER_RST_POS        (1U)
#define ESP32_GPIO_MODER_RST_MSK        (0x1U << ESP32_GPIO_MODER_RST_POS)
#define ESP32_GPIO_MODER_IE_POS         (2U)
#define ESP32_GPIO_MODER_IE_MSK         (0x1U << ESP32_GPIO_MODER_IE_POS)
#define ESP32_GPIO_MODER_BUSY_POS       (3U)
#define ESP32_GPIO_MODER_BUSY_MSK       (0x1U << ESP32_GPIO_MODER_BUSY_POS)
#define ESP32_GPIO_MODER_MODE_POS       (4U)
#define ESP32_GPIO_MODER_MODE_MSK       (0xFU << ESP32_GPIO_MODER_MODE_POS)
#define ESP32_GPIO_MODER_STATUS_POS     (8U)
#define ESP32_GPIO_MODER_STATUS_MSK     (0xFFU << ESP32_GPIO_MODER_STATUS_POS)
#define ESP32_GPIO_MODER_CONFIG_POS     (16U)
#define ESP32_GPIO_MODER_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_MODER_CONFIG_POS)
#define ESP32_GPIO_OTYPER_EN_POS         (0U)
#define ESP32_GPIO_OTYPER_EN_MSK         (0x1U << ESP32_GPIO_OTYPER_EN_POS)
#define ESP32_GPIO_OTYPER_RST_POS        (1U)
#define ESP32_GPIO_OTYPER_RST_MSK        (0x1U << ESP32_GPIO_OTYPER_RST_POS)
#define ESP32_GPIO_OTYPER_IE_POS         (2U)
#define ESP32_GPIO_OTYPER_IE_MSK         (0x1U << ESP32_GPIO_OTYPER_IE_POS)
#define ESP32_GPIO_OTYPER_BUSY_POS       (3U)
#define ESP32_GPIO_OTYPER_BUSY_MSK       (0x1U << ESP32_GPIO_OTYPER_BUSY_POS)
#define ESP32_GPIO_OTYPER_MODE_POS       (4U)
#define ESP32_GPIO_OTYPER_MODE_MSK       (0xFU << ESP32_GPIO_OTYPER_MODE_POS)
#define ESP32_GPIO_OTYPER_STATUS_POS     (8U)
#define ESP32_GPIO_OTYPER_STATUS_MSK     (0xFFU << ESP32_GPIO_OTYPER_STATUS_POS)
#define ESP32_GPIO_OTYPER_CONFIG_POS     (16U)
#define ESP32_GPIO_OTYPER_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_OTYPER_CONFIG_POS)
#define ESP32_GPIO_OSPEEDR_EN_POS         (0U)
#define ESP32_GPIO_OSPEEDR_EN_MSK         (0x1U << ESP32_GPIO_OSPEEDR_EN_POS)
#define ESP32_GPIO_OSPEEDR_RST_POS        (1U)
#define ESP32_GPIO_OSPEEDR_RST_MSK        (0x1U << ESP32_GPIO_OSPEEDR_RST_POS)
#define ESP32_GPIO_OSPEEDR_IE_POS         (2U)
#define ESP32_GPIO_OSPEEDR_IE_MSK         (0x1U << ESP32_GPIO_OSPEEDR_IE_POS)
#define ESP32_GPIO_OSPEEDR_BUSY_POS       (3U)
#define ESP32_GPIO_OSPEEDR_BUSY_MSK       (0x1U << ESP32_GPIO_OSPEEDR_BUSY_POS)
#define ESP32_GPIO_OSPEEDR_MODE_POS       (4U)
#define ESP32_GPIO_OSPEEDR_MODE_MSK       (0xFU << ESP32_GPIO_OSPEEDR_MODE_POS)
#define ESP32_GPIO_OSPEEDR_STATUS_POS     (8U)
#define ESP32_GPIO_OSPEEDR_STATUS_MSK     (0xFFU << ESP32_GPIO_OSPEEDR_STATUS_POS)
#define ESP32_GPIO_OSPEEDR_CONFIG_POS     (16U)
#define ESP32_GPIO_OSPEEDR_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_OSPEEDR_CONFIG_POS)
#define ESP32_GPIO_PUPDR_EN_POS         (0U)
#define ESP32_GPIO_PUPDR_EN_MSK         (0x1U << ESP32_GPIO_PUPDR_EN_POS)
#define ESP32_GPIO_PUPDR_RST_POS        (1U)
#define ESP32_GPIO_PUPDR_RST_MSK        (0x1U << ESP32_GPIO_PUPDR_RST_POS)
#define ESP32_GPIO_PUPDR_IE_POS         (2U)
#define ESP32_GPIO_PUPDR_IE_MSK         (0x1U << ESP32_GPIO_PUPDR_IE_POS)
#define ESP32_GPIO_PUPDR_BUSY_POS       (3U)
#define ESP32_GPIO_PUPDR_BUSY_MSK       (0x1U << ESP32_GPIO_PUPDR_BUSY_POS)
#define ESP32_GPIO_PUPDR_MODE_POS       (4U)
#define ESP32_GPIO_PUPDR_MODE_MSK       (0xFU << ESP32_GPIO_PUPDR_MODE_POS)
#define ESP32_GPIO_PUPDR_STATUS_POS     (8U)
#define ESP32_GPIO_PUPDR_STATUS_MSK     (0xFFU << ESP32_GPIO_PUPDR_STATUS_POS)
#define ESP32_GPIO_PUPDR_CONFIG_POS     (16U)
#define ESP32_GPIO_PUPDR_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_PUPDR_CONFIG_POS)
#define ESP32_GPIO_IDR_EN_POS         (0U)
#define ESP32_GPIO_IDR_EN_MSK         (0x1U << ESP32_GPIO_IDR_EN_POS)
#define ESP32_GPIO_IDR_RST_POS        (1U)
#define ESP32_GPIO_IDR_RST_MSK        (0x1U << ESP32_GPIO_IDR_RST_POS)
#define ESP32_GPIO_IDR_IE_POS         (2U)
#define ESP32_GPIO_IDR_IE_MSK         (0x1U << ESP32_GPIO_IDR_IE_POS)
#define ESP32_GPIO_IDR_BUSY_POS       (3U)
#define ESP32_GPIO_IDR_BUSY_MSK       (0x1U << ESP32_GPIO_IDR_BUSY_POS)
#define ESP32_GPIO_IDR_MODE_POS       (4U)
#define ESP32_GPIO_IDR_MODE_MSK       (0xFU << ESP32_GPIO_IDR_MODE_POS)
#define ESP32_GPIO_IDR_STATUS_POS     (8U)
#define ESP32_GPIO_IDR_STATUS_MSK     (0xFFU << ESP32_GPIO_IDR_STATUS_POS)
#define ESP32_GPIO_IDR_CONFIG_POS     (16U)
#define ESP32_GPIO_IDR_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_IDR_CONFIG_POS)
#define ESP32_GPIO_ODR_EN_POS         (0U)
#define ESP32_GPIO_ODR_EN_MSK         (0x1U << ESP32_GPIO_ODR_EN_POS)
#define ESP32_GPIO_ODR_RST_POS        (1U)
#define ESP32_GPIO_ODR_RST_MSK        (0x1U << ESP32_GPIO_ODR_RST_POS)
#define ESP32_GPIO_ODR_IE_POS         (2U)
#define ESP32_GPIO_ODR_IE_MSK         (0x1U << ESP32_GPIO_ODR_IE_POS)
#define ESP32_GPIO_ODR_BUSY_POS       (3U)
#define ESP32_GPIO_ODR_BUSY_MSK       (0x1U << ESP32_GPIO_ODR_BUSY_POS)
#define ESP32_GPIO_ODR_MODE_POS       (4U)
#define ESP32_GPIO_ODR_MODE_MSK       (0xFU << ESP32_GPIO_ODR_MODE_POS)
#define ESP32_GPIO_ODR_STATUS_POS     (8U)
#define ESP32_GPIO_ODR_STATUS_MSK     (0xFFU << ESP32_GPIO_ODR_STATUS_POS)
#define ESP32_GPIO_ODR_CONFIG_POS     (16U)
#define ESP32_GPIO_ODR_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_ODR_CONFIG_POS)
#define ESP32_GPIO_BSRR_EN_POS         (0U)
#define ESP32_GPIO_BSRR_EN_MSK         (0x1U << ESP32_GPIO_BSRR_EN_POS)
#define ESP32_GPIO_BSRR_RST_POS        (1U)
#define ESP32_GPIO_BSRR_RST_MSK        (0x1U << ESP32_GPIO_BSRR_RST_POS)
#define ESP32_GPIO_BSRR_IE_POS         (2U)
#define ESP32_GPIO_BSRR_IE_MSK         (0x1U << ESP32_GPIO_BSRR_IE_POS)
#define ESP32_GPIO_BSRR_BUSY_POS       (3U)
#define ESP32_GPIO_BSRR_BUSY_MSK       (0x1U << ESP32_GPIO_BSRR_BUSY_POS)
#define ESP32_GPIO_BSRR_MODE_POS       (4U)
#define ESP32_GPIO_BSRR_MODE_MSK       (0xFU << ESP32_GPIO_BSRR_MODE_POS)
#define ESP32_GPIO_BSRR_STATUS_POS     (8U)
#define ESP32_GPIO_BSRR_STATUS_MSK     (0xFFU << ESP32_GPIO_BSRR_STATUS_POS)
#define ESP32_GPIO_BSRR_CONFIG_POS     (16U)
#define ESP32_GPIO_BSRR_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_BSRR_CONFIG_POS)
#define ESP32_GPIO_LCKR_EN_POS         (0U)
#define ESP32_GPIO_LCKR_EN_MSK         (0x1U << ESP32_GPIO_LCKR_EN_POS)
#define ESP32_GPIO_LCKR_RST_POS        (1U)
#define ESP32_GPIO_LCKR_RST_MSK        (0x1U << ESP32_GPIO_LCKR_RST_POS)
#define ESP32_GPIO_LCKR_IE_POS         (2U)
#define ESP32_GPIO_LCKR_IE_MSK         (0x1U << ESP32_GPIO_LCKR_IE_POS)
#define ESP32_GPIO_LCKR_BUSY_POS       (3U)
#define ESP32_GPIO_LCKR_BUSY_MSK       (0x1U << ESP32_GPIO_LCKR_BUSY_POS)
#define ESP32_GPIO_LCKR_MODE_POS       (4U)
#define ESP32_GPIO_LCKR_MODE_MSK       (0xFU << ESP32_GPIO_LCKR_MODE_POS)
#define ESP32_GPIO_LCKR_STATUS_POS     (8U)
#define ESP32_GPIO_LCKR_STATUS_MSK     (0xFFU << ESP32_GPIO_LCKR_STATUS_POS)
#define ESP32_GPIO_LCKR_CONFIG_POS     (16U)
#define ESP32_GPIO_LCKR_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_LCKR_CONFIG_POS)
#define ESP32_GPIO_AFRL_EN_POS         (0U)
#define ESP32_GPIO_AFRL_EN_MSK         (0x1U << ESP32_GPIO_AFRL_EN_POS)
#define ESP32_GPIO_AFRL_RST_POS        (1U)
#define ESP32_GPIO_AFRL_RST_MSK        (0x1U << ESP32_GPIO_AFRL_RST_POS)
#define ESP32_GPIO_AFRL_IE_POS         (2U)
#define ESP32_GPIO_AFRL_IE_MSK         (0x1U << ESP32_GPIO_AFRL_IE_POS)
#define ESP32_GPIO_AFRL_BUSY_POS       (3U)
#define ESP32_GPIO_AFRL_BUSY_MSK       (0x1U << ESP32_GPIO_AFRL_BUSY_POS)
#define ESP32_GPIO_AFRL_MODE_POS       (4U)
#define ESP32_GPIO_AFRL_MODE_MSK       (0xFU << ESP32_GPIO_AFRL_MODE_POS)
#define ESP32_GPIO_AFRL_STATUS_POS     (8U)
#define ESP32_GPIO_AFRL_STATUS_MSK     (0xFFU << ESP32_GPIO_AFRL_STATUS_POS)
#define ESP32_GPIO_AFRL_CONFIG_POS     (16U)
#define ESP32_GPIO_AFRL_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_AFRL_CONFIG_POS)
#define ESP32_GPIO_AFRH_EN_POS         (0U)
#define ESP32_GPIO_AFRH_EN_MSK         (0x1U << ESP32_GPIO_AFRH_EN_POS)
#define ESP32_GPIO_AFRH_RST_POS        (1U)
#define ESP32_GPIO_AFRH_RST_MSK        (0x1U << ESP32_GPIO_AFRH_RST_POS)
#define ESP32_GPIO_AFRH_IE_POS         (2U)
#define ESP32_GPIO_AFRH_IE_MSK         (0x1U << ESP32_GPIO_AFRH_IE_POS)
#define ESP32_GPIO_AFRH_BUSY_POS       (3U)
#define ESP32_GPIO_AFRH_BUSY_MSK       (0x1U << ESP32_GPIO_AFRH_BUSY_POS)
#define ESP32_GPIO_AFRH_MODE_POS       (4U)
#define ESP32_GPIO_AFRH_MODE_MSK       (0xFU << ESP32_GPIO_AFRH_MODE_POS)
#define ESP32_GPIO_AFRH_STATUS_POS     (8U)
#define ESP32_GPIO_AFRH_STATUS_MSK     (0xFFU << ESP32_GPIO_AFRH_STATUS_POS)
#define ESP32_GPIO_AFRH_CONFIG_POS     (16U)
#define ESP32_GPIO_AFRH_CONFIG_MSK     (0xFFFFU << ESP32_GPIO_AFRH_CONFIG_POS)

/* Hardware Base Addresses */
#define ESP32_GPIO1_BASE_ADDR    ((uint32_t)0x4000A400UL)
#define ESP32_GPIO1              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO1_BASE_ADDR)
#define ESP32_GPIO2_BASE_ADDR    ((uint32_t)0x4000A800UL)
#define ESP32_GPIO2              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO2_BASE_ADDR)
#define ESP32_GPIO3_BASE_ADDR    ((uint32_t)0x4000AC00UL)
#define ESP32_GPIO3              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO3_BASE_ADDR)
#define ESP32_GPIO4_BASE_ADDR    ((uint32_t)0x4000B000UL)
#define ESP32_GPIO4              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO4_BASE_ADDR)
#define ESP32_GPIO5_BASE_ADDR    ((uint32_t)0x4000B400UL)
#define ESP32_GPIO5              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO5_BASE_ADDR)
#define ESP32_GPIO6_BASE_ADDR    ((uint32_t)0x4000B800UL)
#define ESP32_GPIO6              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO6_BASE_ADDR)
#define ESP32_GPIO7_BASE_ADDR    ((uint32_t)0x4000BC00UL)
#define ESP32_GPIO7              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO7_BASE_ADDR)
#define ESP32_GPIO8_BASE_ADDR    ((uint32_t)0x4000C000UL)
#define ESP32_GPIO8              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO8_BASE_ADDR)
#define ESP32_GPIO9_BASE_ADDR    ((uint32_t)0x4000C400UL)
#define ESP32_GPIO9              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO9_BASE_ADDR)
#define ESP32_GPIO10_BASE_ADDR    ((uint32_t)0x4000C800UL)
#define ESP32_GPIO10              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO10_BASE_ADDR)
#define ESP32_GPIO11_BASE_ADDR    ((uint32_t)0x4000CC00UL)
#define ESP32_GPIO11              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO11_BASE_ADDR)
#define ESP32_GPIO12_BASE_ADDR    ((uint32_t)0x4000D000UL)
#define ESP32_GPIO12              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO12_BASE_ADDR)
#define ESP32_GPIO13_BASE_ADDR    ((uint32_t)0x4000D400UL)
#define ESP32_GPIO13              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO13_BASE_ADDR)
#define ESP32_GPIO14_BASE_ADDR    ((uint32_t)0x4000D800UL)
#define ESP32_GPIO14              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO14_BASE_ADDR)
#define ESP32_GPIO15_BASE_ADDR    ((uint32_t)0x4000DC00UL)
#define ESP32_GPIO15              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO15_BASE_ADDR)
#define ESP32_GPIO16_BASE_ADDR    ((uint32_t)0x4000E000UL)
#define ESP32_GPIO16              ((hal_esp32_gpio_reg_map_t *)ESP32_GPIO16_BASE_ADDR)

/* API Declarations */
bool hal_esp32_gpio_init(uint8_t instance_id, uint32_t flags);
bool hal_esp32_gpio_deinit(uint8_t instance_id);
bool hal_esp32_gpio_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_esp32_gpio_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_esp32_gpio_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_esp32_gpio_get_status(uint8_t instance_id);
void hal_esp32_gpio_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_ESP32_GPIO_REGISTERS_H */