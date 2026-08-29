/**
 * @file hal_esp32_uart_registers.h
 * @brief Peripheral Register Definitions for ESP32_UART (ESP32 Universal Asynchronous Receiver-Transmitter).
 */

#ifndef OPENEDGE_HAL_ESP32_UART_REGISTERS_H
#define OPENEDGE_HAL_ESP32_UART_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t CR1; /**< CR1 offset register */
    volatile uint32_t CR2; /**< CR2 offset register */
    volatile uint32_t CR3; /**< CR3 offset register */
    volatile uint32_t BRR; /**< BRR offset register */
    volatile uint32_t GTPR; /**< GTPR offset register */
    volatile uint32_t RTOR; /**< RTOR offset register */
    volatile uint32_t RQR; /**< RQR offset register */
    volatile uint32_t ISR; /**< ISR offset register */
    volatile uint32_t ICR; /**< ICR offset register */
    volatile uint32_t RDR; /**< RDR offset register */
    volatile uint32_t TDR; /**< TDR offset register */
} hal_esp32_uart_reg_map_t;

/* Register Bitfields & Control Masks */
#define ESP32_UART_CR1_EN_POS         (0U)
#define ESP32_UART_CR1_EN_MSK         (0x1U << ESP32_UART_CR1_EN_POS)
#define ESP32_UART_CR1_RST_POS        (1U)
#define ESP32_UART_CR1_RST_MSK        (0x1U << ESP32_UART_CR1_RST_POS)
#define ESP32_UART_CR1_IE_POS         (2U)
#define ESP32_UART_CR1_IE_MSK         (0x1U << ESP32_UART_CR1_IE_POS)
#define ESP32_UART_CR1_BUSY_POS       (3U)
#define ESP32_UART_CR1_BUSY_MSK       (0x1U << ESP32_UART_CR1_BUSY_POS)
#define ESP32_UART_CR1_MODE_POS       (4U)
#define ESP32_UART_CR1_MODE_MSK       (0xFU << ESP32_UART_CR1_MODE_POS)
#define ESP32_UART_CR1_STATUS_POS     (8U)
#define ESP32_UART_CR1_STATUS_MSK     (0xFFU << ESP32_UART_CR1_STATUS_POS)
#define ESP32_UART_CR1_CONFIG_POS     (16U)
#define ESP32_UART_CR1_CONFIG_MSK     (0xFFFFU << ESP32_UART_CR1_CONFIG_POS)
#define ESP32_UART_CR2_EN_POS         (0U)
#define ESP32_UART_CR2_EN_MSK         (0x1U << ESP32_UART_CR2_EN_POS)
#define ESP32_UART_CR2_RST_POS        (1U)
#define ESP32_UART_CR2_RST_MSK        (0x1U << ESP32_UART_CR2_RST_POS)
#define ESP32_UART_CR2_IE_POS         (2U)
#define ESP32_UART_CR2_IE_MSK         (0x1U << ESP32_UART_CR2_IE_POS)
#define ESP32_UART_CR2_BUSY_POS       (3U)
#define ESP32_UART_CR2_BUSY_MSK       (0x1U << ESP32_UART_CR2_BUSY_POS)
#define ESP32_UART_CR2_MODE_POS       (4U)
#define ESP32_UART_CR2_MODE_MSK       (0xFU << ESP32_UART_CR2_MODE_POS)
#define ESP32_UART_CR2_STATUS_POS     (8U)
#define ESP32_UART_CR2_STATUS_MSK     (0xFFU << ESP32_UART_CR2_STATUS_POS)
#define ESP32_UART_CR2_CONFIG_POS     (16U)
#define ESP32_UART_CR2_CONFIG_MSK     (0xFFFFU << ESP32_UART_CR2_CONFIG_POS)
#define ESP32_UART_CR3_EN_POS         (0U)
#define ESP32_UART_CR3_EN_MSK         (0x1U << ESP32_UART_CR3_EN_POS)
#define ESP32_UART_CR3_RST_POS        (1U)
#define ESP32_UART_CR3_RST_MSK        (0x1U << ESP32_UART_CR3_RST_POS)
#define ESP32_UART_CR3_IE_POS         (2U)
#define ESP32_UART_CR3_IE_MSK         (0x1U << ESP32_UART_CR3_IE_POS)
#define ESP32_UART_CR3_BUSY_POS       (3U)
#define ESP32_UART_CR3_BUSY_MSK       (0x1U << ESP32_UART_CR3_BUSY_POS)
#define ESP32_UART_CR3_MODE_POS       (4U)
#define ESP32_UART_CR3_MODE_MSK       (0xFU << ESP32_UART_CR3_MODE_POS)
#define ESP32_UART_CR3_STATUS_POS     (8U)
#define ESP32_UART_CR3_STATUS_MSK     (0xFFU << ESP32_UART_CR3_STATUS_POS)
#define ESP32_UART_CR3_CONFIG_POS     (16U)
#define ESP32_UART_CR3_CONFIG_MSK     (0xFFFFU << ESP32_UART_CR3_CONFIG_POS)
#define ESP32_UART_BRR_EN_POS         (0U)
#define ESP32_UART_BRR_EN_MSK         (0x1U << ESP32_UART_BRR_EN_POS)
#define ESP32_UART_BRR_RST_POS        (1U)
#define ESP32_UART_BRR_RST_MSK        (0x1U << ESP32_UART_BRR_RST_POS)
#define ESP32_UART_BRR_IE_POS         (2U)
#define ESP32_UART_BRR_IE_MSK         (0x1U << ESP32_UART_BRR_IE_POS)
#define ESP32_UART_BRR_BUSY_POS       (3U)
#define ESP32_UART_BRR_BUSY_MSK       (0x1U << ESP32_UART_BRR_BUSY_POS)
#define ESP32_UART_BRR_MODE_POS       (4U)
#define ESP32_UART_BRR_MODE_MSK       (0xFU << ESP32_UART_BRR_MODE_POS)
#define ESP32_UART_BRR_STATUS_POS     (8U)
#define ESP32_UART_BRR_STATUS_MSK     (0xFFU << ESP32_UART_BRR_STATUS_POS)
#define ESP32_UART_BRR_CONFIG_POS     (16U)
#define ESP32_UART_BRR_CONFIG_MSK     (0xFFFFU << ESP32_UART_BRR_CONFIG_POS)
#define ESP32_UART_GTPR_EN_POS         (0U)
#define ESP32_UART_GTPR_EN_MSK         (0x1U << ESP32_UART_GTPR_EN_POS)
#define ESP32_UART_GTPR_RST_POS        (1U)
#define ESP32_UART_GTPR_RST_MSK        (0x1U << ESP32_UART_GTPR_RST_POS)
#define ESP32_UART_GTPR_IE_POS         (2U)
#define ESP32_UART_GTPR_IE_MSK         (0x1U << ESP32_UART_GTPR_IE_POS)
#define ESP32_UART_GTPR_BUSY_POS       (3U)
#define ESP32_UART_GTPR_BUSY_MSK       (0x1U << ESP32_UART_GTPR_BUSY_POS)
#define ESP32_UART_GTPR_MODE_POS       (4U)
#define ESP32_UART_GTPR_MODE_MSK       (0xFU << ESP32_UART_GTPR_MODE_POS)
#define ESP32_UART_GTPR_STATUS_POS     (8U)
#define ESP32_UART_GTPR_STATUS_MSK     (0xFFU << ESP32_UART_GTPR_STATUS_POS)
#define ESP32_UART_GTPR_CONFIG_POS     (16U)
#define ESP32_UART_GTPR_CONFIG_MSK     (0xFFFFU << ESP32_UART_GTPR_CONFIG_POS)
#define ESP32_UART_RTOR_EN_POS         (0U)
#define ESP32_UART_RTOR_EN_MSK         (0x1U << ESP32_UART_RTOR_EN_POS)
#define ESP32_UART_RTOR_RST_POS        (1U)
#define ESP32_UART_RTOR_RST_MSK        (0x1U << ESP32_UART_RTOR_RST_POS)
#define ESP32_UART_RTOR_IE_POS         (2U)
#define ESP32_UART_RTOR_IE_MSK         (0x1U << ESP32_UART_RTOR_IE_POS)
#define ESP32_UART_RTOR_BUSY_POS       (3U)
#define ESP32_UART_RTOR_BUSY_MSK       (0x1U << ESP32_UART_RTOR_BUSY_POS)
#define ESP32_UART_RTOR_MODE_POS       (4U)
#define ESP32_UART_RTOR_MODE_MSK       (0xFU << ESP32_UART_RTOR_MODE_POS)
#define ESP32_UART_RTOR_STATUS_POS     (8U)
#define ESP32_UART_RTOR_STATUS_MSK     (0xFFU << ESP32_UART_RTOR_STATUS_POS)
#define ESP32_UART_RTOR_CONFIG_POS     (16U)
#define ESP32_UART_RTOR_CONFIG_MSK     (0xFFFFU << ESP32_UART_RTOR_CONFIG_POS)
#define ESP32_UART_RQR_EN_POS         (0U)
#define ESP32_UART_RQR_EN_MSK         (0x1U << ESP32_UART_RQR_EN_POS)
#define ESP32_UART_RQR_RST_POS        (1U)
#define ESP32_UART_RQR_RST_MSK        (0x1U << ESP32_UART_RQR_RST_POS)
#define ESP32_UART_RQR_IE_POS         (2U)
#define ESP32_UART_RQR_IE_MSK         (0x1U << ESP32_UART_RQR_IE_POS)
#define ESP32_UART_RQR_BUSY_POS       (3U)
#define ESP32_UART_RQR_BUSY_MSK       (0x1U << ESP32_UART_RQR_BUSY_POS)
#define ESP32_UART_RQR_MODE_POS       (4U)
#define ESP32_UART_RQR_MODE_MSK       (0xFU << ESP32_UART_RQR_MODE_POS)
#define ESP32_UART_RQR_STATUS_POS     (8U)
#define ESP32_UART_RQR_STATUS_MSK     (0xFFU << ESP32_UART_RQR_STATUS_POS)
#define ESP32_UART_RQR_CONFIG_POS     (16U)
#define ESP32_UART_RQR_CONFIG_MSK     (0xFFFFU << ESP32_UART_RQR_CONFIG_POS)
#define ESP32_UART_ISR_EN_POS         (0U)
#define ESP32_UART_ISR_EN_MSK         (0x1U << ESP32_UART_ISR_EN_POS)
#define ESP32_UART_ISR_RST_POS        (1U)
#define ESP32_UART_ISR_RST_MSK        (0x1U << ESP32_UART_ISR_RST_POS)
#define ESP32_UART_ISR_IE_POS         (2U)
#define ESP32_UART_ISR_IE_MSK         (0x1U << ESP32_UART_ISR_IE_POS)
#define ESP32_UART_ISR_BUSY_POS       (3U)
#define ESP32_UART_ISR_BUSY_MSK       (0x1U << ESP32_UART_ISR_BUSY_POS)
#define ESP32_UART_ISR_MODE_POS       (4U)
#define ESP32_UART_ISR_MODE_MSK       (0xFU << ESP32_UART_ISR_MODE_POS)
#define ESP32_UART_ISR_STATUS_POS     (8U)
#define ESP32_UART_ISR_STATUS_MSK     (0xFFU << ESP32_UART_ISR_STATUS_POS)
#define ESP32_UART_ISR_CONFIG_POS     (16U)
#define ESP32_UART_ISR_CONFIG_MSK     (0xFFFFU << ESP32_UART_ISR_CONFIG_POS)
#define ESP32_UART_ICR_EN_POS         (0U)
#define ESP32_UART_ICR_EN_MSK         (0x1U << ESP32_UART_ICR_EN_POS)
#define ESP32_UART_ICR_RST_POS        (1U)
#define ESP32_UART_ICR_RST_MSK        (0x1U << ESP32_UART_ICR_RST_POS)
#define ESP32_UART_ICR_IE_POS         (2U)
#define ESP32_UART_ICR_IE_MSK         (0x1U << ESP32_UART_ICR_IE_POS)
#define ESP32_UART_ICR_BUSY_POS       (3U)
#define ESP32_UART_ICR_BUSY_MSK       (0x1U << ESP32_UART_ICR_BUSY_POS)
#define ESP32_UART_ICR_MODE_POS       (4U)
#define ESP32_UART_ICR_MODE_MSK       (0xFU << ESP32_UART_ICR_MODE_POS)
#define ESP32_UART_ICR_STATUS_POS     (8U)
#define ESP32_UART_ICR_STATUS_MSK     (0xFFU << ESP32_UART_ICR_STATUS_POS)
#define ESP32_UART_ICR_CONFIG_POS     (16U)
#define ESP32_UART_ICR_CONFIG_MSK     (0xFFFFU << ESP32_UART_ICR_CONFIG_POS)
#define ESP32_UART_RDR_EN_POS         (0U)
#define ESP32_UART_RDR_EN_MSK         (0x1U << ESP32_UART_RDR_EN_POS)
#define ESP32_UART_RDR_RST_POS        (1U)
#define ESP32_UART_RDR_RST_MSK        (0x1U << ESP32_UART_RDR_RST_POS)
#define ESP32_UART_RDR_IE_POS         (2U)
#define ESP32_UART_RDR_IE_MSK         (0x1U << ESP32_UART_RDR_IE_POS)
#define ESP32_UART_RDR_BUSY_POS       (3U)
#define ESP32_UART_RDR_BUSY_MSK       (0x1U << ESP32_UART_RDR_BUSY_POS)
#define ESP32_UART_RDR_MODE_POS       (4U)
#define ESP32_UART_RDR_MODE_MSK       (0xFU << ESP32_UART_RDR_MODE_POS)
#define ESP32_UART_RDR_STATUS_POS     (8U)
#define ESP32_UART_RDR_STATUS_MSK     (0xFFU << ESP32_UART_RDR_STATUS_POS)
#define ESP32_UART_RDR_CONFIG_POS     (16U)
#define ESP32_UART_RDR_CONFIG_MSK     (0xFFFFU << ESP32_UART_RDR_CONFIG_POS)
#define ESP32_UART_TDR_EN_POS         (0U)
#define ESP32_UART_TDR_EN_MSK         (0x1U << ESP32_UART_TDR_EN_POS)
#define ESP32_UART_TDR_RST_POS        (1U)
#define ESP32_UART_TDR_RST_MSK        (0x1U << ESP32_UART_TDR_RST_POS)
#define ESP32_UART_TDR_IE_POS         (2U)
#define ESP32_UART_TDR_IE_MSK         (0x1U << ESP32_UART_TDR_IE_POS)
#define ESP32_UART_TDR_BUSY_POS       (3U)
#define ESP32_UART_TDR_BUSY_MSK       (0x1U << ESP32_UART_TDR_BUSY_POS)
#define ESP32_UART_TDR_MODE_POS       (4U)
#define ESP32_UART_TDR_MODE_MSK       (0xFU << ESP32_UART_TDR_MODE_POS)
#define ESP32_UART_TDR_STATUS_POS     (8U)
#define ESP32_UART_TDR_STATUS_MSK     (0xFFU << ESP32_UART_TDR_STATUS_POS)
#define ESP32_UART_TDR_CONFIG_POS     (16U)
#define ESP32_UART_TDR_CONFIG_MSK     (0xFFFFU << ESP32_UART_TDR_CONFIG_POS)

/* Hardware Base Addresses */
#define ESP32_UART1_BASE_ADDR    ((uint32_t)0x4000A400UL)
#define ESP32_UART1              ((hal_esp32_uart_reg_map_t *)ESP32_UART1_BASE_ADDR)
#define ESP32_UART2_BASE_ADDR    ((uint32_t)0x4000A800UL)
#define ESP32_UART2              ((hal_esp32_uart_reg_map_t *)ESP32_UART2_BASE_ADDR)
#define ESP32_UART3_BASE_ADDR    ((uint32_t)0x4000AC00UL)
#define ESP32_UART3              ((hal_esp32_uart_reg_map_t *)ESP32_UART3_BASE_ADDR)
#define ESP32_UART4_BASE_ADDR    ((uint32_t)0x4000B000UL)
#define ESP32_UART4              ((hal_esp32_uart_reg_map_t *)ESP32_UART4_BASE_ADDR)
#define ESP32_UART5_BASE_ADDR    ((uint32_t)0x4000B400UL)
#define ESP32_UART5              ((hal_esp32_uart_reg_map_t *)ESP32_UART5_BASE_ADDR)
#define ESP32_UART6_BASE_ADDR    ((uint32_t)0x4000B800UL)
#define ESP32_UART6              ((hal_esp32_uart_reg_map_t *)ESP32_UART6_BASE_ADDR)
#define ESP32_UART7_BASE_ADDR    ((uint32_t)0x4000BC00UL)
#define ESP32_UART7              ((hal_esp32_uart_reg_map_t *)ESP32_UART7_BASE_ADDR)
#define ESP32_UART8_BASE_ADDR    ((uint32_t)0x4000C000UL)
#define ESP32_UART8              ((hal_esp32_uart_reg_map_t *)ESP32_UART8_BASE_ADDR)

/* API Declarations */
bool hal_esp32_uart_init(uint8_t instance_id, uint32_t flags);
bool hal_esp32_uart_deinit(uint8_t instance_id);
bool hal_esp32_uart_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_esp32_uart_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_esp32_uart_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_esp32_uart_get_status(uint8_t instance_id);
void hal_esp32_uart_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_ESP32_UART_REGISTERS_H */