/**
 * @file hal_esp32_pwr_registers.h
 * @brief Peripheral Register Definitions for ESP32_PWR (ESP32 Power Management & Low Power Mode Unit).
 */

#ifndef OPENEDGE_HAL_ESP32_PWR_REGISTERS_H
#define OPENEDGE_HAL_ESP32_PWR_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t CR1; /**< CR1 offset register */
    volatile uint32_t CR2; /**< CR2 offset register */
    volatile uint32_t CR3; /**< CR3 offset register */
    volatile uint32_t CR4; /**< CR4 offset register */
    volatile uint32_t SR1; /**< SR1 offset register */
    volatile uint32_t SR2; /**< SR2 offset register */
    volatile uint32_t SCR; /**< SCR offset register */
    volatile uint32_t PUCRA; /**< PUCRA offset register */
    volatile uint32_t PDCRA; /**< PDCRA offset register */
    volatile uint32_t PUCRB; /**< PUCRB offset register */
    volatile uint32_t PDCRB; /**< PDCRB offset register */
} hal_esp32_pwr_reg_map_t;

/* Register Bitfields & Control Masks */
#define ESP32_PWR_CR1_EN_POS         (0U)
#define ESP32_PWR_CR1_EN_MSK         (0x1U << ESP32_PWR_CR1_EN_POS)
#define ESP32_PWR_CR1_RST_POS        (1U)
#define ESP32_PWR_CR1_RST_MSK        (0x1U << ESP32_PWR_CR1_RST_POS)
#define ESP32_PWR_CR1_IE_POS         (2U)
#define ESP32_PWR_CR1_IE_MSK         (0x1U << ESP32_PWR_CR1_IE_POS)
#define ESP32_PWR_CR1_BUSY_POS       (3U)
#define ESP32_PWR_CR1_BUSY_MSK       (0x1U << ESP32_PWR_CR1_BUSY_POS)
#define ESP32_PWR_CR1_MODE_POS       (4U)
#define ESP32_PWR_CR1_MODE_MSK       (0xFU << ESP32_PWR_CR1_MODE_POS)
#define ESP32_PWR_CR1_STATUS_POS     (8U)
#define ESP32_PWR_CR1_STATUS_MSK     (0xFFU << ESP32_PWR_CR1_STATUS_POS)
#define ESP32_PWR_CR1_CONFIG_POS     (16U)
#define ESP32_PWR_CR1_CONFIG_MSK     (0xFFFFU << ESP32_PWR_CR1_CONFIG_POS)
#define ESP32_PWR_CR2_EN_POS         (0U)
#define ESP32_PWR_CR2_EN_MSK         (0x1U << ESP32_PWR_CR2_EN_POS)
#define ESP32_PWR_CR2_RST_POS        (1U)
#define ESP32_PWR_CR2_RST_MSK        (0x1U << ESP32_PWR_CR2_RST_POS)
#define ESP32_PWR_CR2_IE_POS         (2U)
#define ESP32_PWR_CR2_IE_MSK         (0x1U << ESP32_PWR_CR2_IE_POS)
#define ESP32_PWR_CR2_BUSY_POS       (3U)
#define ESP32_PWR_CR2_BUSY_MSK       (0x1U << ESP32_PWR_CR2_BUSY_POS)
#define ESP32_PWR_CR2_MODE_POS       (4U)
#define ESP32_PWR_CR2_MODE_MSK       (0xFU << ESP32_PWR_CR2_MODE_POS)
#define ESP32_PWR_CR2_STATUS_POS     (8U)
#define ESP32_PWR_CR2_STATUS_MSK     (0xFFU << ESP32_PWR_CR2_STATUS_POS)
#define ESP32_PWR_CR2_CONFIG_POS     (16U)
#define ESP32_PWR_CR2_CONFIG_MSK     (0xFFFFU << ESP32_PWR_CR2_CONFIG_POS)
#define ESP32_PWR_CR3_EN_POS         (0U)
#define ESP32_PWR_CR3_EN_MSK         (0x1U << ESP32_PWR_CR3_EN_POS)
#define ESP32_PWR_CR3_RST_POS        (1U)
#define ESP32_PWR_CR3_RST_MSK        (0x1U << ESP32_PWR_CR3_RST_POS)
#define ESP32_PWR_CR3_IE_POS         (2U)
#define ESP32_PWR_CR3_IE_MSK         (0x1U << ESP32_PWR_CR3_IE_POS)
#define ESP32_PWR_CR3_BUSY_POS       (3U)
#define ESP32_PWR_CR3_BUSY_MSK       (0x1U << ESP32_PWR_CR3_BUSY_POS)
#define ESP32_PWR_CR3_MODE_POS       (4U)
#define ESP32_PWR_CR3_MODE_MSK       (0xFU << ESP32_PWR_CR3_MODE_POS)
#define ESP32_PWR_CR3_STATUS_POS     (8U)
#define ESP32_PWR_CR3_STATUS_MSK     (0xFFU << ESP32_PWR_CR3_STATUS_POS)
#define ESP32_PWR_CR3_CONFIG_POS     (16U)
#define ESP32_PWR_CR3_CONFIG_MSK     (0xFFFFU << ESP32_PWR_CR3_CONFIG_POS)
#define ESP32_PWR_CR4_EN_POS         (0U)
#define ESP32_PWR_CR4_EN_MSK         (0x1U << ESP32_PWR_CR4_EN_POS)
#define ESP32_PWR_CR4_RST_POS        (1U)
#define ESP32_PWR_CR4_RST_MSK        (0x1U << ESP32_PWR_CR4_RST_POS)
#define ESP32_PWR_CR4_IE_POS         (2U)
#define ESP32_PWR_CR4_IE_MSK         (0x1U << ESP32_PWR_CR4_IE_POS)
#define ESP32_PWR_CR4_BUSY_POS       (3U)
#define ESP32_PWR_CR4_BUSY_MSK       (0x1U << ESP32_PWR_CR4_BUSY_POS)
#define ESP32_PWR_CR4_MODE_POS       (4U)
#define ESP32_PWR_CR4_MODE_MSK       (0xFU << ESP32_PWR_CR4_MODE_POS)
#define ESP32_PWR_CR4_STATUS_POS     (8U)
#define ESP32_PWR_CR4_STATUS_MSK     (0xFFU << ESP32_PWR_CR4_STATUS_POS)
#define ESP32_PWR_CR4_CONFIG_POS     (16U)
#define ESP32_PWR_CR4_CONFIG_MSK     (0xFFFFU << ESP32_PWR_CR4_CONFIG_POS)
#define ESP32_PWR_SR1_EN_POS         (0U)
#define ESP32_PWR_SR1_EN_MSK         (0x1U << ESP32_PWR_SR1_EN_POS)
#define ESP32_PWR_SR1_RST_POS        (1U)
#define ESP32_PWR_SR1_RST_MSK        (0x1U << ESP32_PWR_SR1_RST_POS)
#define ESP32_PWR_SR1_IE_POS         (2U)
#define ESP32_PWR_SR1_IE_MSK         (0x1U << ESP32_PWR_SR1_IE_POS)
#define ESP32_PWR_SR1_BUSY_POS       (3U)
#define ESP32_PWR_SR1_BUSY_MSK       (0x1U << ESP32_PWR_SR1_BUSY_POS)
#define ESP32_PWR_SR1_MODE_POS       (4U)
#define ESP32_PWR_SR1_MODE_MSK       (0xFU << ESP32_PWR_SR1_MODE_POS)
#define ESP32_PWR_SR1_STATUS_POS     (8U)
#define ESP32_PWR_SR1_STATUS_MSK     (0xFFU << ESP32_PWR_SR1_STATUS_POS)
#define ESP32_PWR_SR1_CONFIG_POS     (16U)
#define ESP32_PWR_SR1_CONFIG_MSK     (0xFFFFU << ESP32_PWR_SR1_CONFIG_POS)
#define ESP32_PWR_SR2_EN_POS         (0U)
#define ESP32_PWR_SR2_EN_MSK         (0x1U << ESP32_PWR_SR2_EN_POS)
#define ESP32_PWR_SR2_RST_POS        (1U)
#define ESP32_PWR_SR2_RST_MSK        (0x1U << ESP32_PWR_SR2_RST_POS)
#define ESP32_PWR_SR2_IE_POS         (2U)
#define ESP32_PWR_SR2_IE_MSK         (0x1U << ESP32_PWR_SR2_IE_POS)
#define ESP32_PWR_SR2_BUSY_POS       (3U)
#define ESP32_PWR_SR2_BUSY_MSK       (0x1U << ESP32_PWR_SR2_BUSY_POS)
#define ESP32_PWR_SR2_MODE_POS       (4U)
#define ESP32_PWR_SR2_MODE_MSK       (0xFU << ESP32_PWR_SR2_MODE_POS)
#define ESP32_PWR_SR2_STATUS_POS     (8U)
#define ESP32_PWR_SR2_STATUS_MSK     (0xFFU << ESP32_PWR_SR2_STATUS_POS)
#define ESP32_PWR_SR2_CONFIG_POS     (16U)
#define ESP32_PWR_SR2_CONFIG_MSK     (0xFFFFU << ESP32_PWR_SR2_CONFIG_POS)
#define ESP32_PWR_SCR_EN_POS         (0U)
#define ESP32_PWR_SCR_EN_MSK         (0x1U << ESP32_PWR_SCR_EN_POS)
#define ESP32_PWR_SCR_RST_POS        (1U)
#define ESP32_PWR_SCR_RST_MSK        (0x1U << ESP32_PWR_SCR_RST_POS)
#define ESP32_PWR_SCR_IE_POS         (2U)
#define ESP32_PWR_SCR_IE_MSK         (0x1U << ESP32_PWR_SCR_IE_POS)
#define ESP32_PWR_SCR_BUSY_POS       (3U)
#define ESP32_PWR_SCR_BUSY_MSK       (0x1U << ESP32_PWR_SCR_BUSY_POS)
#define ESP32_PWR_SCR_MODE_POS       (4U)
#define ESP32_PWR_SCR_MODE_MSK       (0xFU << ESP32_PWR_SCR_MODE_POS)
#define ESP32_PWR_SCR_STATUS_POS     (8U)
#define ESP32_PWR_SCR_STATUS_MSK     (0xFFU << ESP32_PWR_SCR_STATUS_POS)
#define ESP32_PWR_SCR_CONFIG_POS     (16U)
#define ESP32_PWR_SCR_CONFIG_MSK     (0xFFFFU << ESP32_PWR_SCR_CONFIG_POS)
#define ESP32_PWR_PUCRA_EN_POS         (0U)
#define ESP32_PWR_PUCRA_EN_MSK         (0x1U << ESP32_PWR_PUCRA_EN_POS)
#define ESP32_PWR_PUCRA_RST_POS        (1U)
#define ESP32_PWR_PUCRA_RST_MSK        (0x1U << ESP32_PWR_PUCRA_RST_POS)
#define ESP32_PWR_PUCRA_IE_POS         (2U)
#define ESP32_PWR_PUCRA_IE_MSK         (0x1U << ESP32_PWR_PUCRA_IE_POS)
#define ESP32_PWR_PUCRA_BUSY_POS       (3U)
#define ESP32_PWR_PUCRA_BUSY_MSK       (0x1U << ESP32_PWR_PUCRA_BUSY_POS)
#define ESP32_PWR_PUCRA_MODE_POS       (4U)
#define ESP32_PWR_PUCRA_MODE_MSK       (0xFU << ESP32_PWR_PUCRA_MODE_POS)
#define ESP32_PWR_PUCRA_STATUS_POS     (8U)
#define ESP32_PWR_PUCRA_STATUS_MSK     (0xFFU << ESP32_PWR_PUCRA_STATUS_POS)
#define ESP32_PWR_PUCRA_CONFIG_POS     (16U)
#define ESP32_PWR_PUCRA_CONFIG_MSK     (0xFFFFU << ESP32_PWR_PUCRA_CONFIG_POS)
#define ESP32_PWR_PDCRA_EN_POS         (0U)
#define ESP32_PWR_PDCRA_EN_MSK         (0x1U << ESP32_PWR_PDCRA_EN_POS)
#define ESP32_PWR_PDCRA_RST_POS        (1U)
#define ESP32_PWR_PDCRA_RST_MSK        (0x1U << ESP32_PWR_PDCRA_RST_POS)
#define ESP32_PWR_PDCRA_IE_POS         (2U)
#define ESP32_PWR_PDCRA_IE_MSK         (0x1U << ESP32_PWR_PDCRA_IE_POS)
#define ESP32_PWR_PDCRA_BUSY_POS       (3U)
#define ESP32_PWR_PDCRA_BUSY_MSK       (0x1U << ESP32_PWR_PDCRA_BUSY_POS)
#define ESP32_PWR_PDCRA_MODE_POS       (4U)
#define ESP32_PWR_PDCRA_MODE_MSK       (0xFU << ESP32_PWR_PDCRA_MODE_POS)
#define ESP32_PWR_PDCRA_STATUS_POS     (8U)
#define ESP32_PWR_PDCRA_STATUS_MSK     (0xFFU << ESP32_PWR_PDCRA_STATUS_POS)
#define ESP32_PWR_PDCRA_CONFIG_POS     (16U)
#define ESP32_PWR_PDCRA_CONFIG_MSK     (0xFFFFU << ESP32_PWR_PDCRA_CONFIG_POS)
#define ESP32_PWR_PUCRB_EN_POS         (0U)
#define ESP32_PWR_PUCRB_EN_MSK         (0x1U << ESP32_PWR_PUCRB_EN_POS)
#define ESP32_PWR_PUCRB_RST_POS        (1U)
#define ESP32_PWR_PUCRB_RST_MSK        (0x1U << ESP32_PWR_PUCRB_RST_POS)
#define ESP32_PWR_PUCRB_IE_POS         (2U)
#define ESP32_PWR_PUCRB_IE_MSK         (0x1U << ESP32_PWR_PUCRB_IE_POS)
#define ESP32_PWR_PUCRB_BUSY_POS       (3U)
#define ESP32_PWR_PUCRB_BUSY_MSK       (0x1U << ESP32_PWR_PUCRB_BUSY_POS)
#define ESP32_PWR_PUCRB_MODE_POS       (4U)
#define ESP32_PWR_PUCRB_MODE_MSK       (0xFU << ESP32_PWR_PUCRB_MODE_POS)
#define ESP32_PWR_PUCRB_STATUS_POS     (8U)
#define ESP32_PWR_PUCRB_STATUS_MSK     (0xFFU << ESP32_PWR_PUCRB_STATUS_POS)
#define ESP32_PWR_PUCRB_CONFIG_POS     (16U)
#define ESP32_PWR_PUCRB_CONFIG_MSK     (0xFFFFU << ESP32_PWR_PUCRB_CONFIG_POS)
#define ESP32_PWR_PDCRB_EN_POS         (0U)
#define ESP32_PWR_PDCRB_EN_MSK         (0x1U << ESP32_PWR_PDCRB_EN_POS)
#define ESP32_PWR_PDCRB_RST_POS        (1U)
#define ESP32_PWR_PDCRB_RST_MSK        (0x1U << ESP32_PWR_PDCRB_RST_POS)
#define ESP32_PWR_PDCRB_IE_POS         (2U)
#define ESP32_PWR_PDCRB_IE_MSK         (0x1U << ESP32_PWR_PDCRB_IE_POS)
#define ESP32_PWR_PDCRB_BUSY_POS       (3U)
#define ESP32_PWR_PDCRB_BUSY_MSK       (0x1U << ESP32_PWR_PDCRB_BUSY_POS)
#define ESP32_PWR_PDCRB_MODE_POS       (4U)
#define ESP32_PWR_PDCRB_MODE_MSK       (0xFU << ESP32_PWR_PDCRB_MODE_POS)
#define ESP32_PWR_PDCRB_STATUS_POS     (8U)
#define ESP32_PWR_PDCRB_STATUS_MSK     (0xFFU << ESP32_PWR_PDCRB_STATUS_POS)
#define ESP32_PWR_PDCRB_CONFIG_POS     (16U)
#define ESP32_PWR_PDCRB_CONFIG_MSK     (0xFFFFU << ESP32_PWR_PDCRB_CONFIG_POS)

/* Hardware Base Addresses */
#define ESP32_PWR1_BASE_ADDR    ((uint32_t)0x40009400UL)
#define ESP32_PWR1              ((hal_esp32_pwr_reg_map_t *)ESP32_PWR1_BASE_ADDR)

/* API Declarations */
bool hal_esp32_pwr_init(uint8_t instance_id, uint32_t flags);
bool hal_esp32_pwr_deinit(uint8_t instance_id);
bool hal_esp32_pwr_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_esp32_pwr_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_esp32_pwr_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_esp32_pwr_get_status(uint8_t instance_id);
void hal_esp32_pwr_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_ESP32_PWR_REGISTERS_H */