/**
 * @file hal_esp32_can_registers.h
 * @brief Peripheral Register Definitions for ESP32_CAN (ESP32 Controller Area Network 2.0B / FD Controller).
 */

#ifndef OPENEDGE_HAL_ESP32_CAN_REGISTERS_H
#define OPENEDGE_HAL_ESP32_CAN_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t MCR; /**< MCR offset register */
    volatile uint32_t MSR; /**< MSR offset register */
    volatile uint32_t TSR; /**< TSR offset register */
    volatile uint32_t RFR0; /**< RFR0 offset register */
    volatile uint32_t RFR1; /**< RFR1 offset register */
    volatile uint32_t IER; /**< IER offset register */
    volatile uint32_t ESR; /**< ESR offset register */
    volatile uint32_t BTR; /**< BTR offset register */
    volatile uint32_t FMR; /**< FMR offset register */
    volatile uint32_t FM1R; /**< FM1R offset register */
    volatile uint32_t FS1R; /**< FS1R offset register */
    volatile uint32_t FFA1R; /**< FFA1R offset register */
    volatile uint32_t FA1R; /**< FA1R offset register */
} hal_esp32_can_reg_map_t;

/* Register Bitfields & Control Masks */
#define ESP32_CAN_MCR_EN_POS         (0U)
#define ESP32_CAN_MCR_EN_MSK         (0x1U << ESP32_CAN_MCR_EN_POS)
#define ESP32_CAN_MCR_RST_POS        (1U)
#define ESP32_CAN_MCR_RST_MSK        (0x1U << ESP32_CAN_MCR_RST_POS)
#define ESP32_CAN_MCR_IE_POS         (2U)
#define ESP32_CAN_MCR_IE_MSK         (0x1U << ESP32_CAN_MCR_IE_POS)
#define ESP32_CAN_MCR_BUSY_POS       (3U)
#define ESP32_CAN_MCR_BUSY_MSK       (0x1U << ESP32_CAN_MCR_BUSY_POS)
#define ESP32_CAN_MCR_MODE_POS       (4U)
#define ESP32_CAN_MCR_MODE_MSK       (0xFU << ESP32_CAN_MCR_MODE_POS)
#define ESP32_CAN_MCR_STATUS_POS     (8U)
#define ESP32_CAN_MCR_STATUS_MSK     (0xFFU << ESP32_CAN_MCR_STATUS_POS)
#define ESP32_CAN_MCR_CONFIG_POS     (16U)
#define ESP32_CAN_MCR_CONFIG_MSK     (0xFFFFU << ESP32_CAN_MCR_CONFIG_POS)
#define ESP32_CAN_MSR_EN_POS         (0U)
#define ESP32_CAN_MSR_EN_MSK         (0x1U << ESP32_CAN_MSR_EN_POS)
#define ESP32_CAN_MSR_RST_POS        (1U)
#define ESP32_CAN_MSR_RST_MSK        (0x1U << ESP32_CAN_MSR_RST_POS)
#define ESP32_CAN_MSR_IE_POS         (2U)
#define ESP32_CAN_MSR_IE_MSK         (0x1U << ESP32_CAN_MSR_IE_POS)
#define ESP32_CAN_MSR_BUSY_POS       (3U)
#define ESP32_CAN_MSR_BUSY_MSK       (0x1U << ESP32_CAN_MSR_BUSY_POS)
#define ESP32_CAN_MSR_MODE_POS       (4U)
#define ESP32_CAN_MSR_MODE_MSK       (0xFU << ESP32_CAN_MSR_MODE_POS)
#define ESP32_CAN_MSR_STATUS_POS     (8U)
#define ESP32_CAN_MSR_STATUS_MSK     (0xFFU << ESP32_CAN_MSR_STATUS_POS)
#define ESP32_CAN_MSR_CONFIG_POS     (16U)
#define ESP32_CAN_MSR_CONFIG_MSK     (0xFFFFU << ESP32_CAN_MSR_CONFIG_POS)
#define ESP32_CAN_TSR_EN_POS         (0U)
#define ESP32_CAN_TSR_EN_MSK         (0x1U << ESP32_CAN_TSR_EN_POS)
#define ESP32_CAN_TSR_RST_POS        (1U)
#define ESP32_CAN_TSR_RST_MSK        (0x1U << ESP32_CAN_TSR_RST_POS)
#define ESP32_CAN_TSR_IE_POS         (2U)
#define ESP32_CAN_TSR_IE_MSK         (0x1U << ESP32_CAN_TSR_IE_POS)
#define ESP32_CAN_TSR_BUSY_POS       (3U)
#define ESP32_CAN_TSR_BUSY_MSK       (0x1U << ESP32_CAN_TSR_BUSY_POS)
#define ESP32_CAN_TSR_MODE_POS       (4U)
#define ESP32_CAN_TSR_MODE_MSK       (0xFU << ESP32_CAN_TSR_MODE_POS)
#define ESP32_CAN_TSR_STATUS_POS     (8U)
#define ESP32_CAN_TSR_STATUS_MSK     (0xFFU << ESP32_CAN_TSR_STATUS_POS)
#define ESP32_CAN_TSR_CONFIG_POS     (16U)
#define ESP32_CAN_TSR_CONFIG_MSK     (0xFFFFU << ESP32_CAN_TSR_CONFIG_POS)
#define ESP32_CAN_RFR0_EN_POS         (0U)
#define ESP32_CAN_RFR0_EN_MSK         (0x1U << ESP32_CAN_RFR0_EN_POS)
#define ESP32_CAN_RFR0_RST_POS        (1U)
#define ESP32_CAN_RFR0_RST_MSK        (0x1U << ESP32_CAN_RFR0_RST_POS)
#define ESP32_CAN_RFR0_IE_POS         (2U)
#define ESP32_CAN_RFR0_IE_MSK         (0x1U << ESP32_CAN_RFR0_IE_POS)
#define ESP32_CAN_RFR0_BUSY_POS       (3U)
#define ESP32_CAN_RFR0_BUSY_MSK       (0x1U << ESP32_CAN_RFR0_BUSY_POS)
#define ESP32_CAN_RFR0_MODE_POS       (4U)
#define ESP32_CAN_RFR0_MODE_MSK       (0xFU << ESP32_CAN_RFR0_MODE_POS)
#define ESP32_CAN_RFR0_STATUS_POS     (8U)
#define ESP32_CAN_RFR0_STATUS_MSK     (0xFFU << ESP32_CAN_RFR0_STATUS_POS)
#define ESP32_CAN_RFR0_CONFIG_POS     (16U)
#define ESP32_CAN_RFR0_CONFIG_MSK     (0xFFFFU << ESP32_CAN_RFR0_CONFIG_POS)
#define ESP32_CAN_RFR1_EN_POS         (0U)
#define ESP32_CAN_RFR1_EN_MSK         (0x1U << ESP32_CAN_RFR1_EN_POS)
#define ESP32_CAN_RFR1_RST_POS        (1U)
#define ESP32_CAN_RFR1_RST_MSK        (0x1U << ESP32_CAN_RFR1_RST_POS)
#define ESP32_CAN_RFR1_IE_POS         (2U)
#define ESP32_CAN_RFR1_IE_MSK         (0x1U << ESP32_CAN_RFR1_IE_POS)
#define ESP32_CAN_RFR1_BUSY_POS       (3U)
#define ESP32_CAN_RFR1_BUSY_MSK       (0x1U << ESP32_CAN_RFR1_BUSY_POS)
#define ESP32_CAN_RFR1_MODE_POS       (4U)
#define ESP32_CAN_RFR1_MODE_MSK       (0xFU << ESP32_CAN_RFR1_MODE_POS)
#define ESP32_CAN_RFR1_STATUS_POS     (8U)
#define ESP32_CAN_RFR1_STATUS_MSK     (0xFFU << ESP32_CAN_RFR1_STATUS_POS)
#define ESP32_CAN_RFR1_CONFIG_POS     (16U)
#define ESP32_CAN_RFR1_CONFIG_MSK     (0xFFFFU << ESP32_CAN_RFR1_CONFIG_POS)
#define ESP32_CAN_IER_EN_POS         (0U)
#define ESP32_CAN_IER_EN_MSK         (0x1U << ESP32_CAN_IER_EN_POS)
#define ESP32_CAN_IER_RST_POS        (1U)
#define ESP32_CAN_IER_RST_MSK        (0x1U << ESP32_CAN_IER_RST_POS)
#define ESP32_CAN_IER_IE_POS         (2U)
#define ESP32_CAN_IER_IE_MSK         (0x1U << ESP32_CAN_IER_IE_POS)
#define ESP32_CAN_IER_BUSY_POS       (3U)
#define ESP32_CAN_IER_BUSY_MSK       (0x1U << ESP32_CAN_IER_BUSY_POS)
#define ESP32_CAN_IER_MODE_POS       (4U)
#define ESP32_CAN_IER_MODE_MSK       (0xFU << ESP32_CAN_IER_MODE_POS)
#define ESP32_CAN_IER_STATUS_POS     (8U)
#define ESP32_CAN_IER_STATUS_MSK     (0xFFU << ESP32_CAN_IER_STATUS_POS)
#define ESP32_CAN_IER_CONFIG_POS     (16U)
#define ESP32_CAN_IER_CONFIG_MSK     (0xFFFFU << ESP32_CAN_IER_CONFIG_POS)
#define ESP32_CAN_ESR_EN_POS         (0U)
#define ESP32_CAN_ESR_EN_MSK         (0x1U << ESP32_CAN_ESR_EN_POS)
#define ESP32_CAN_ESR_RST_POS        (1U)
#define ESP32_CAN_ESR_RST_MSK        (0x1U << ESP32_CAN_ESR_RST_POS)
#define ESP32_CAN_ESR_IE_POS         (2U)
#define ESP32_CAN_ESR_IE_MSK         (0x1U << ESP32_CAN_ESR_IE_POS)
#define ESP32_CAN_ESR_BUSY_POS       (3U)
#define ESP32_CAN_ESR_BUSY_MSK       (0x1U << ESP32_CAN_ESR_BUSY_POS)
#define ESP32_CAN_ESR_MODE_POS       (4U)
#define ESP32_CAN_ESR_MODE_MSK       (0xFU << ESP32_CAN_ESR_MODE_POS)
#define ESP32_CAN_ESR_STATUS_POS     (8U)
#define ESP32_CAN_ESR_STATUS_MSK     (0xFFU << ESP32_CAN_ESR_STATUS_POS)
#define ESP32_CAN_ESR_CONFIG_POS     (16U)
#define ESP32_CAN_ESR_CONFIG_MSK     (0xFFFFU << ESP32_CAN_ESR_CONFIG_POS)
#define ESP32_CAN_BTR_EN_POS         (0U)
#define ESP32_CAN_BTR_EN_MSK         (0x1U << ESP32_CAN_BTR_EN_POS)
#define ESP32_CAN_BTR_RST_POS        (1U)
#define ESP32_CAN_BTR_RST_MSK        (0x1U << ESP32_CAN_BTR_RST_POS)
#define ESP32_CAN_BTR_IE_POS         (2U)
#define ESP32_CAN_BTR_IE_MSK         (0x1U << ESP32_CAN_BTR_IE_POS)
#define ESP32_CAN_BTR_BUSY_POS       (3U)
#define ESP32_CAN_BTR_BUSY_MSK       (0x1U << ESP32_CAN_BTR_BUSY_POS)
#define ESP32_CAN_BTR_MODE_POS       (4U)
#define ESP32_CAN_BTR_MODE_MSK       (0xFU << ESP32_CAN_BTR_MODE_POS)
#define ESP32_CAN_BTR_STATUS_POS     (8U)
#define ESP32_CAN_BTR_STATUS_MSK     (0xFFU << ESP32_CAN_BTR_STATUS_POS)
#define ESP32_CAN_BTR_CONFIG_POS     (16U)
#define ESP32_CAN_BTR_CONFIG_MSK     (0xFFFFU << ESP32_CAN_BTR_CONFIG_POS)
#define ESP32_CAN_FMR_EN_POS         (0U)
#define ESP32_CAN_FMR_EN_MSK         (0x1U << ESP32_CAN_FMR_EN_POS)
#define ESP32_CAN_FMR_RST_POS        (1U)
#define ESP32_CAN_FMR_RST_MSK        (0x1U << ESP32_CAN_FMR_RST_POS)
#define ESP32_CAN_FMR_IE_POS         (2U)
#define ESP32_CAN_FMR_IE_MSK         (0x1U << ESP32_CAN_FMR_IE_POS)
#define ESP32_CAN_FMR_BUSY_POS       (3U)
#define ESP32_CAN_FMR_BUSY_MSK       (0x1U << ESP32_CAN_FMR_BUSY_POS)
#define ESP32_CAN_FMR_MODE_POS       (4U)
#define ESP32_CAN_FMR_MODE_MSK       (0xFU << ESP32_CAN_FMR_MODE_POS)
#define ESP32_CAN_FMR_STATUS_POS     (8U)
#define ESP32_CAN_FMR_STATUS_MSK     (0xFFU << ESP32_CAN_FMR_STATUS_POS)
#define ESP32_CAN_FMR_CONFIG_POS     (16U)
#define ESP32_CAN_FMR_CONFIG_MSK     (0xFFFFU << ESP32_CAN_FMR_CONFIG_POS)
#define ESP32_CAN_FM1R_EN_POS         (0U)
#define ESP32_CAN_FM1R_EN_MSK         (0x1U << ESP32_CAN_FM1R_EN_POS)
#define ESP32_CAN_FM1R_RST_POS        (1U)
#define ESP32_CAN_FM1R_RST_MSK        (0x1U << ESP32_CAN_FM1R_RST_POS)
#define ESP32_CAN_FM1R_IE_POS         (2U)
#define ESP32_CAN_FM1R_IE_MSK         (0x1U << ESP32_CAN_FM1R_IE_POS)
#define ESP32_CAN_FM1R_BUSY_POS       (3U)
#define ESP32_CAN_FM1R_BUSY_MSK       (0x1U << ESP32_CAN_FM1R_BUSY_POS)
#define ESP32_CAN_FM1R_MODE_POS       (4U)
#define ESP32_CAN_FM1R_MODE_MSK       (0xFU << ESP32_CAN_FM1R_MODE_POS)
#define ESP32_CAN_FM1R_STATUS_POS     (8U)
#define ESP32_CAN_FM1R_STATUS_MSK     (0xFFU << ESP32_CAN_FM1R_STATUS_POS)
#define ESP32_CAN_FM1R_CONFIG_POS     (16U)
#define ESP32_CAN_FM1R_CONFIG_MSK     (0xFFFFU << ESP32_CAN_FM1R_CONFIG_POS)
#define ESP32_CAN_FS1R_EN_POS         (0U)
#define ESP32_CAN_FS1R_EN_MSK         (0x1U << ESP32_CAN_FS1R_EN_POS)
#define ESP32_CAN_FS1R_RST_POS        (1U)
#define ESP32_CAN_FS1R_RST_MSK        (0x1U << ESP32_CAN_FS1R_RST_POS)
#define ESP32_CAN_FS1R_IE_POS         (2U)
#define ESP32_CAN_FS1R_IE_MSK         (0x1U << ESP32_CAN_FS1R_IE_POS)
#define ESP32_CAN_FS1R_BUSY_POS       (3U)
#define ESP32_CAN_FS1R_BUSY_MSK       (0x1U << ESP32_CAN_FS1R_BUSY_POS)
#define ESP32_CAN_FS1R_MODE_POS       (4U)
#define ESP32_CAN_FS1R_MODE_MSK       (0xFU << ESP32_CAN_FS1R_MODE_POS)
#define ESP32_CAN_FS1R_STATUS_POS     (8U)
#define ESP32_CAN_FS1R_STATUS_MSK     (0xFFU << ESP32_CAN_FS1R_STATUS_POS)
#define ESP32_CAN_FS1R_CONFIG_POS     (16U)
#define ESP32_CAN_FS1R_CONFIG_MSK     (0xFFFFU << ESP32_CAN_FS1R_CONFIG_POS)
#define ESP32_CAN_FFA1R_EN_POS         (0U)
#define ESP32_CAN_FFA1R_EN_MSK         (0x1U << ESP32_CAN_FFA1R_EN_POS)
#define ESP32_CAN_FFA1R_RST_POS        (1U)
#define ESP32_CAN_FFA1R_RST_MSK        (0x1U << ESP32_CAN_FFA1R_RST_POS)
#define ESP32_CAN_FFA1R_IE_POS         (2U)
#define ESP32_CAN_FFA1R_IE_MSK         (0x1U << ESP32_CAN_FFA1R_IE_POS)
#define ESP32_CAN_FFA1R_BUSY_POS       (3U)
#define ESP32_CAN_FFA1R_BUSY_MSK       (0x1U << ESP32_CAN_FFA1R_BUSY_POS)
#define ESP32_CAN_FFA1R_MODE_POS       (4U)
#define ESP32_CAN_FFA1R_MODE_MSK       (0xFU << ESP32_CAN_FFA1R_MODE_POS)
#define ESP32_CAN_FFA1R_STATUS_POS     (8U)
#define ESP32_CAN_FFA1R_STATUS_MSK     (0xFFU << ESP32_CAN_FFA1R_STATUS_POS)
#define ESP32_CAN_FFA1R_CONFIG_POS     (16U)
#define ESP32_CAN_FFA1R_CONFIG_MSK     (0xFFFFU << ESP32_CAN_FFA1R_CONFIG_POS)
#define ESP32_CAN_FA1R_EN_POS         (0U)
#define ESP32_CAN_FA1R_EN_MSK         (0x1U << ESP32_CAN_FA1R_EN_POS)
#define ESP32_CAN_FA1R_RST_POS        (1U)
#define ESP32_CAN_FA1R_RST_MSK        (0x1U << ESP32_CAN_FA1R_RST_POS)
#define ESP32_CAN_FA1R_IE_POS         (2U)
#define ESP32_CAN_FA1R_IE_MSK         (0x1U << ESP32_CAN_FA1R_IE_POS)
#define ESP32_CAN_FA1R_BUSY_POS       (3U)
#define ESP32_CAN_FA1R_BUSY_MSK       (0x1U << ESP32_CAN_FA1R_BUSY_POS)
#define ESP32_CAN_FA1R_MODE_POS       (4U)
#define ESP32_CAN_FA1R_MODE_MSK       (0xFU << ESP32_CAN_FA1R_MODE_POS)
#define ESP32_CAN_FA1R_STATUS_POS     (8U)
#define ESP32_CAN_FA1R_STATUS_MSK     (0xFFU << ESP32_CAN_FA1R_STATUS_POS)
#define ESP32_CAN_FA1R_CONFIG_POS     (16U)
#define ESP32_CAN_FA1R_CONFIG_MSK     (0xFFFFU << ESP32_CAN_FA1R_CONFIG_POS)

/* Hardware Base Addresses */
#define ESP32_CAN1_BASE_ADDR    ((uint32_t)0x40009400UL)
#define ESP32_CAN1              ((hal_esp32_can_reg_map_t *)ESP32_CAN1_BASE_ADDR)
#define ESP32_CAN2_BASE_ADDR    ((uint32_t)0x40009800UL)
#define ESP32_CAN2              ((hal_esp32_can_reg_map_t *)ESP32_CAN2_BASE_ADDR)
#define ESP32_CAN3_BASE_ADDR    ((uint32_t)0x40009C00UL)
#define ESP32_CAN3              ((hal_esp32_can_reg_map_t *)ESP32_CAN3_BASE_ADDR)
#define ESP32_CAN4_BASE_ADDR    ((uint32_t)0x4000A000UL)
#define ESP32_CAN4              ((hal_esp32_can_reg_map_t *)ESP32_CAN4_BASE_ADDR)

/* API Declarations */
bool hal_esp32_can_init(uint8_t instance_id, uint32_t flags);
bool hal_esp32_can_deinit(uint8_t instance_id);
bool hal_esp32_can_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_esp32_can_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_esp32_can_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_esp32_can_get_status(uint8_t instance_id);
void hal_esp32_can_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_ESP32_CAN_REGISTERS_H */