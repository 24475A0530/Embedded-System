/**
 * @file hal_esp32_i2c_registers.h
 * @brief Peripheral Register Definitions for ESP32_I2C (ESP32 Inter-Integrated Circuit Controller).
 */

#ifndef OPENEDGE_HAL_ESP32_I2C_REGISTERS_H
#define OPENEDGE_HAL_ESP32_I2C_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t CR1; /**< CR1 offset register */
    volatile uint32_t CR2; /**< CR2 offset register */
    volatile uint32_t OAR1; /**< OAR1 offset register */
    volatile uint32_t OAR2; /**< OAR2 offset register */
    volatile uint32_t TIMINGR; /**< TIMINGR offset register */
    volatile uint32_t TIMEOUTR; /**< TIMEOUTR offset register */
    volatile uint32_t ISR; /**< ISR offset register */
    volatile uint32_t ICR; /**< ICR offset register */
    volatile uint32_t PECR; /**< PECR offset register */
    volatile uint32_t RXDR; /**< RXDR offset register */
    volatile uint32_t TXDR; /**< TXDR offset register */
} hal_esp32_i2c_reg_map_t;

/* Register Bitfields & Control Masks */
#define ESP32_I2C_CR1_EN_POS         (0U)
#define ESP32_I2C_CR1_EN_MSK         (0x1U << ESP32_I2C_CR1_EN_POS)
#define ESP32_I2C_CR1_RST_POS        (1U)
#define ESP32_I2C_CR1_RST_MSK        (0x1U << ESP32_I2C_CR1_RST_POS)
#define ESP32_I2C_CR1_IE_POS         (2U)
#define ESP32_I2C_CR1_IE_MSK         (0x1U << ESP32_I2C_CR1_IE_POS)
#define ESP32_I2C_CR1_BUSY_POS       (3U)
#define ESP32_I2C_CR1_BUSY_MSK       (0x1U << ESP32_I2C_CR1_BUSY_POS)
#define ESP32_I2C_CR1_MODE_POS       (4U)
#define ESP32_I2C_CR1_MODE_MSK       (0xFU << ESP32_I2C_CR1_MODE_POS)
#define ESP32_I2C_CR1_STATUS_POS     (8U)
#define ESP32_I2C_CR1_STATUS_MSK     (0xFFU << ESP32_I2C_CR1_STATUS_POS)
#define ESP32_I2C_CR1_CONFIG_POS     (16U)
#define ESP32_I2C_CR1_CONFIG_MSK     (0xFFFFU << ESP32_I2C_CR1_CONFIG_POS)
#define ESP32_I2C_CR2_EN_POS         (0U)
#define ESP32_I2C_CR2_EN_MSK         (0x1U << ESP32_I2C_CR2_EN_POS)
#define ESP32_I2C_CR2_RST_POS        (1U)
#define ESP32_I2C_CR2_RST_MSK        (0x1U << ESP32_I2C_CR2_RST_POS)
#define ESP32_I2C_CR2_IE_POS         (2U)
#define ESP32_I2C_CR2_IE_MSK         (0x1U << ESP32_I2C_CR2_IE_POS)
#define ESP32_I2C_CR2_BUSY_POS       (3U)
#define ESP32_I2C_CR2_BUSY_MSK       (0x1U << ESP32_I2C_CR2_BUSY_POS)
#define ESP32_I2C_CR2_MODE_POS       (4U)
#define ESP32_I2C_CR2_MODE_MSK       (0xFU << ESP32_I2C_CR2_MODE_POS)
#define ESP32_I2C_CR2_STATUS_POS     (8U)
#define ESP32_I2C_CR2_STATUS_MSK     (0xFFU << ESP32_I2C_CR2_STATUS_POS)
#define ESP32_I2C_CR2_CONFIG_POS     (16U)
#define ESP32_I2C_CR2_CONFIG_MSK     (0xFFFFU << ESP32_I2C_CR2_CONFIG_POS)
#define ESP32_I2C_OAR1_EN_POS         (0U)
#define ESP32_I2C_OAR1_EN_MSK         (0x1U << ESP32_I2C_OAR1_EN_POS)
#define ESP32_I2C_OAR1_RST_POS        (1U)
#define ESP32_I2C_OAR1_RST_MSK        (0x1U << ESP32_I2C_OAR1_RST_POS)
#define ESP32_I2C_OAR1_IE_POS         (2U)
#define ESP32_I2C_OAR1_IE_MSK         (0x1U << ESP32_I2C_OAR1_IE_POS)
#define ESP32_I2C_OAR1_BUSY_POS       (3U)
#define ESP32_I2C_OAR1_BUSY_MSK       (0x1U << ESP32_I2C_OAR1_BUSY_POS)
#define ESP32_I2C_OAR1_MODE_POS       (4U)
#define ESP32_I2C_OAR1_MODE_MSK       (0xFU << ESP32_I2C_OAR1_MODE_POS)
#define ESP32_I2C_OAR1_STATUS_POS     (8U)
#define ESP32_I2C_OAR1_STATUS_MSK     (0xFFU << ESP32_I2C_OAR1_STATUS_POS)
#define ESP32_I2C_OAR1_CONFIG_POS     (16U)
#define ESP32_I2C_OAR1_CONFIG_MSK     (0xFFFFU << ESP32_I2C_OAR1_CONFIG_POS)
#define ESP32_I2C_OAR2_EN_POS         (0U)
#define ESP32_I2C_OAR2_EN_MSK         (0x1U << ESP32_I2C_OAR2_EN_POS)
#define ESP32_I2C_OAR2_RST_POS        (1U)
#define ESP32_I2C_OAR2_RST_MSK        (0x1U << ESP32_I2C_OAR2_RST_POS)
#define ESP32_I2C_OAR2_IE_POS         (2U)
#define ESP32_I2C_OAR2_IE_MSK         (0x1U << ESP32_I2C_OAR2_IE_POS)
#define ESP32_I2C_OAR2_BUSY_POS       (3U)
#define ESP32_I2C_OAR2_BUSY_MSK       (0x1U << ESP32_I2C_OAR2_BUSY_POS)
#define ESP32_I2C_OAR2_MODE_POS       (4U)
#define ESP32_I2C_OAR2_MODE_MSK       (0xFU << ESP32_I2C_OAR2_MODE_POS)
#define ESP32_I2C_OAR2_STATUS_POS     (8U)
#define ESP32_I2C_OAR2_STATUS_MSK     (0xFFU << ESP32_I2C_OAR2_STATUS_POS)
#define ESP32_I2C_OAR2_CONFIG_POS     (16U)
#define ESP32_I2C_OAR2_CONFIG_MSK     (0xFFFFU << ESP32_I2C_OAR2_CONFIG_POS)
#define ESP32_I2C_TIMINGR_EN_POS         (0U)
#define ESP32_I2C_TIMINGR_EN_MSK         (0x1U << ESP32_I2C_TIMINGR_EN_POS)
#define ESP32_I2C_TIMINGR_RST_POS        (1U)
#define ESP32_I2C_TIMINGR_RST_MSK        (0x1U << ESP32_I2C_TIMINGR_RST_POS)
#define ESP32_I2C_TIMINGR_IE_POS         (2U)
#define ESP32_I2C_TIMINGR_IE_MSK         (0x1U << ESP32_I2C_TIMINGR_IE_POS)
#define ESP32_I2C_TIMINGR_BUSY_POS       (3U)
#define ESP32_I2C_TIMINGR_BUSY_MSK       (0x1U << ESP32_I2C_TIMINGR_BUSY_POS)
#define ESP32_I2C_TIMINGR_MODE_POS       (4U)
#define ESP32_I2C_TIMINGR_MODE_MSK       (0xFU << ESP32_I2C_TIMINGR_MODE_POS)
#define ESP32_I2C_TIMINGR_STATUS_POS     (8U)
#define ESP32_I2C_TIMINGR_STATUS_MSK     (0xFFU << ESP32_I2C_TIMINGR_STATUS_POS)
#define ESP32_I2C_TIMINGR_CONFIG_POS     (16U)
#define ESP32_I2C_TIMINGR_CONFIG_MSK     (0xFFFFU << ESP32_I2C_TIMINGR_CONFIG_POS)
#define ESP32_I2C_TIMEOUTR_EN_POS         (0U)
#define ESP32_I2C_TIMEOUTR_EN_MSK         (0x1U << ESP32_I2C_TIMEOUTR_EN_POS)
#define ESP32_I2C_TIMEOUTR_RST_POS        (1U)
#define ESP32_I2C_TIMEOUTR_RST_MSK        (0x1U << ESP32_I2C_TIMEOUTR_RST_POS)
#define ESP32_I2C_TIMEOUTR_IE_POS         (2U)
#define ESP32_I2C_TIMEOUTR_IE_MSK         (0x1U << ESP32_I2C_TIMEOUTR_IE_POS)
#define ESP32_I2C_TIMEOUTR_BUSY_POS       (3U)
#define ESP32_I2C_TIMEOUTR_BUSY_MSK       (0x1U << ESP32_I2C_TIMEOUTR_BUSY_POS)
#define ESP32_I2C_TIMEOUTR_MODE_POS       (4U)
#define ESP32_I2C_TIMEOUTR_MODE_MSK       (0xFU << ESP32_I2C_TIMEOUTR_MODE_POS)
#define ESP32_I2C_TIMEOUTR_STATUS_POS     (8U)
#define ESP32_I2C_TIMEOUTR_STATUS_MSK     (0xFFU << ESP32_I2C_TIMEOUTR_STATUS_POS)
#define ESP32_I2C_TIMEOUTR_CONFIG_POS     (16U)
#define ESP32_I2C_TIMEOUTR_CONFIG_MSK     (0xFFFFU << ESP32_I2C_TIMEOUTR_CONFIG_POS)
#define ESP32_I2C_ISR_EN_POS         (0U)
#define ESP32_I2C_ISR_EN_MSK         (0x1U << ESP32_I2C_ISR_EN_POS)
#define ESP32_I2C_ISR_RST_POS        (1U)
#define ESP32_I2C_ISR_RST_MSK        (0x1U << ESP32_I2C_ISR_RST_POS)
#define ESP32_I2C_ISR_IE_POS         (2U)
#define ESP32_I2C_ISR_IE_MSK         (0x1U << ESP32_I2C_ISR_IE_POS)
#define ESP32_I2C_ISR_BUSY_POS       (3U)
#define ESP32_I2C_ISR_BUSY_MSK       (0x1U << ESP32_I2C_ISR_BUSY_POS)
#define ESP32_I2C_ISR_MODE_POS       (4U)
#define ESP32_I2C_ISR_MODE_MSK       (0xFU << ESP32_I2C_ISR_MODE_POS)
#define ESP32_I2C_ISR_STATUS_POS     (8U)
#define ESP32_I2C_ISR_STATUS_MSK     (0xFFU << ESP32_I2C_ISR_STATUS_POS)
#define ESP32_I2C_ISR_CONFIG_POS     (16U)
#define ESP32_I2C_ISR_CONFIG_MSK     (0xFFFFU << ESP32_I2C_ISR_CONFIG_POS)
#define ESP32_I2C_ICR_EN_POS         (0U)
#define ESP32_I2C_ICR_EN_MSK         (0x1U << ESP32_I2C_ICR_EN_POS)
#define ESP32_I2C_ICR_RST_POS        (1U)
#define ESP32_I2C_ICR_RST_MSK        (0x1U << ESP32_I2C_ICR_RST_POS)
#define ESP32_I2C_ICR_IE_POS         (2U)
#define ESP32_I2C_ICR_IE_MSK         (0x1U << ESP32_I2C_ICR_IE_POS)
#define ESP32_I2C_ICR_BUSY_POS       (3U)
#define ESP32_I2C_ICR_BUSY_MSK       (0x1U << ESP32_I2C_ICR_BUSY_POS)
#define ESP32_I2C_ICR_MODE_POS       (4U)
#define ESP32_I2C_ICR_MODE_MSK       (0xFU << ESP32_I2C_ICR_MODE_POS)
#define ESP32_I2C_ICR_STATUS_POS     (8U)
#define ESP32_I2C_ICR_STATUS_MSK     (0xFFU << ESP32_I2C_ICR_STATUS_POS)
#define ESP32_I2C_ICR_CONFIG_POS     (16U)
#define ESP32_I2C_ICR_CONFIG_MSK     (0xFFFFU << ESP32_I2C_ICR_CONFIG_POS)
#define ESP32_I2C_PECR_EN_POS         (0U)
#define ESP32_I2C_PECR_EN_MSK         (0x1U << ESP32_I2C_PECR_EN_POS)
#define ESP32_I2C_PECR_RST_POS        (1U)
#define ESP32_I2C_PECR_RST_MSK        (0x1U << ESP32_I2C_PECR_RST_POS)
#define ESP32_I2C_PECR_IE_POS         (2U)
#define ESP32_I2C_PECR_IE_MSK         (0x1U << ESP32_I2C_PECR_IE_POS)
#define ESP32_I2C_PECR_BUSY_POS       (3U)
#define ESP32_I2C_PECR_BUSY_MSK       (0x1U << ESP32_I2C_PECR_BUSY_POS)
#define ESP32_I2C_PECR_MODE_POS       (4U)
#define ESP32_I2C_PECR_MODE_MSK       (0xFU << ESP32_I2C_PECR_MODE_POS)
#define ESP32_I2C_PECR_STATUS_POS     (8U)
#define ESP32_I2C_PECR_STATUS_MSK     (0xFFU << ESP32_I2C_PECR_STATUS_POS)
#define ESP32_I2C_PECR_CONFIG_POS     (16U)
#define ESP32_I2C_PECR_CONFIG_MSK     (0xFFFFU << ESP32_I2C_PECR_CONFIG_POS)
#define ESP32_I2C_RXDR_EN_POS         (0U)
#define ESP32_I2C_RXDR_EN_MSK         (0x1U << ESP32_I2C_RXDR_EN_POS)
#define ESP32_I2C_RXDR_RST_POS        (1U)
#define ESP32_I2C_RXDR_RST_MSK        (0x1U << ESP32_I2C_RXDR_RST_POS)
#define ESP32_I2C_RXDR_IE_POS         (2U)
#define ESP32_I2C_RXDR_IE_MSK         (0x1U << ESP32_I2C_RXDR_IE_POS)
#define ESP32_I2C_RXDR_BUSY_POS       (3U)
#define ESP32_I2C_RXDR_BUSY_MSK       (0x1U << ESP32_I2C_RXDR_BUSY_POS)
#define ESP32_I2C_RXDR_MODE_POS       (4U)
#define ESP32_I2C_RXDR_MODE_MSK       (0xFU << ESP32_I2C_RXDR_MODE_POS)
#define ESP32_I2C_RXDR_STATUS_POS     (8U)
#define ESP32_I2C_RXDR_STATUS_MSK     (0xFFU << ESP32_I2C_RXDR_STATUS_POS)
#define ESP32_I2C_RXDR_CONFIG_POS     (16U)
#define ESP32_I2C_RXDR_CONFIG_MSK     (0xFFFFU << ESP32_I2C_RXDR_CONFIG_POS)
#define ESP32_I2C_TXDR_EN_POS         (0U)
#define ESP32_I2C_TXDR_EN_MSK         (0x1U << ESP32_I2C_TXDR_EN_POS)
#define ESP32_I2C_TXDR_RST_POS        (1U)
#define ESP32_I2C_TXDR_RST_MSK        (0x1U << ESP32_I2C_TXDR_RST_POS)
#define ESP32_I2C_TXDR_IE_POS         (2U)
#define ESP32_I2C_TXDR_IE_MSK         (0x1U << ESP32_I2C_TXDR_IE_POS)
#define ESP32_I2C_TXDR_BUSY_POS       (3U)
#define ESP32_I2C_TXDR_BUSY_MSK       (0x1U << ESP32_I2C_TXDR_BUSY_POS)
#define ESP32_I2C_TXDR_MODE_POS       (4U)
#define ESP32_I2C_TXDR_MODE_MSK       (0xFU << ESP32_I2C_TXDR_MODE_POS)
#define ESP32_I2C_TXDR_STATUS_POS     (8U)
#define ESP32_I2C_TXDR_STATUS_MSK     (0xFFU << ESP32_I2C_TXDR_STATUS_POS)
#define ESP32_I2C_TXDR_CONFIG_POS     (16U)
#define ESP32_I2C_TXDR_CONFIG_MSK     (0xFFFFU << ESP32_I2C_TXDR_CONFIG_POS)

/* Hardware Base Addresses */
#define ESP32_I2C1_BASE_ADDR    ((uint32_t)0x40009400UL)
#define ESP32_I2C1              ((hal_esp32_i2c_reg_map_t *)ESP32_I2C1_BASE_ADDR)
#define ESP32_I2C2_BASE_ADDR    ((uint32_t)0x40009800UL)
#define ESP32_I2C2              ((hal_esp32_i2c_reg_map_t *)ESP32_I2C2_BASE_ADDR)
#define ESP32_I2C3_BASE_ADDR    ((uint32_t)0x40009C00UL)
#define ESP32_I2C3              ((hal_esp32_i2c_reg_map_t *)ESP32_I2C3_BASE_ADDR)
#define ESP32_I2C4_BASE_ADDR    ((uint32_t)0x4000A000UL)
#define ESP32_I2C4              ((hal_esp32_i2c_reg_map_t *)ESP32_I2C4_BASE_ADDR)

/* API Declarations */
bool hal_esp32_i2c_init(uint8_t instance_id, uint32_t flags);
bool hal_esp32_i2c_deinit(uint8_t instance_id);
bool hal_esp32_i2c_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_esp32_i2c_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_esp32_i2c_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_esp32_i2c_get_status(uint8_t instance_id);
void hal_esp32_i2c_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_ESP32_I2C_REGISTERS_H */