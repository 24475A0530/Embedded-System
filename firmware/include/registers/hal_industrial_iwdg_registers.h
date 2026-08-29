/**
 * @file hal_industrial_iwdg_registers.h
 * @brief Peripheral Register Definitions for INDUSTRIAL_IWDG (INDUSTRIAL Independent Hardware Watchdog Timer).
 */

#ifndef OPENEDGE_HAL_INDUSTRIAL_IWDG_REGISTERS_H
#define OPENEDGE_HAL_INDUSTRIAL_IWDG_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t KR; /**< KR offset register */
    volatile uint32_t PR; /**< PR offset register */
    volatile uint32_t RLR; /**< RLR offset register */
    volatile uint32_t SR; /**< SR offset register */
    volatile uint32_t WINR; /**< WINR offset register */
} hal_industrial_iwdg_reg_map_t;

/* Register Bitfields & Control Masks */
#define INDUSTRIAL_IWDG_KR_EN_POS         (0U)
#define INDUSTRIAL_IWDG_KR_EN_MSK         (0x1U << INDUSTRIAL_IWDG_KR_EN_POS)
#define INDUSTRIAL_IWDG_KR_RST_POS        (1U)
#define INDUSTRIAL_IWDG_KR_RST_MSK        (0x1U << INDUSTRIAL_IWDG_KR_RST_POS)
#define INDUSTRIAL_IWDG_KR_IE_POS         (2U)
#define INDUSTRIAL_IWDG_KR_IE_MSK         (0x1U << INDUSTRIAL_IWDG_KR_IE_POS)
#define INDUSTRIAL_IWDG_KR_BUSY_POS       (3U)
#define INDUSTRIAL_IWDG_KR_BUSY_MSK       (0x1U << INDUSTRIAL_IWDG_KR_BUSY_POS)
#define INDUSTRIAL_IWDG_KR_MODE_POS       (4U)
#define INDUSTRIAL_IWDG_KR_MODE_MSK       (0xFU << INDUSTRIAL_IWDG_KR_MODE_POS)
#define INDUSTRIAL_IWDG_KR_STATUS_POS     (8U)
#define INDUSTRIAL_IWDG_KR_STATUS_MSK     (0xFFU << INDUSTRIAL_IWDG_KR_STATUS_POS)
#define INDUSTRIAL_IWDG_KR_CONFIG_POS     (16U)
#define INDUSTRIAL_IWDG_KR_CONFIG_MSK     (0xFFFFU << INDUSTRIAL_IWDG_KR_CONFIG_POS)
#define INDUSTRIAL_IWDG_PR_EN_POS         (0U)
#define INDUSTRIAL_IWDG_PR_EN_MSK         (0x1U << INDUSTRIAL_IWDG_PR_EN_POS)
#define INDUSTRIAL_IWDG_PR_RST_POS        (1U)
#define INDUSTRIAL_IWDG_PR_RST_MSK        (0x1U << INDUSTRIAL_IWDG_PR_RST_POS)
#define INDUSTRIAL_IWDG_PR_IE_POS         (2U)
#define INDUSTRIAL_IWDG_PR_IE_MSK         (0x1U << INDUSTRIAL_IWDG_PR_IE_POS)
#define INDUSTRIAL_IWDG_PR_BUSY_POS       (3U)
#define INDUSTRIAL_IWDG_PR_BUSY_MSK       (0x1U << INDUSTRIAL_IWDG_PR_BUSY_POS)
#define INDUSTRIAL_IWDG_PR_MODE_POS       (4U)
#define INDUSTRIAL_IWDG_PR_MODE_MSK       (0xFU << INDUSTRIAL_IWDG_PR_MODE_POS)
#define INDUSTRIAL_IWDG_PR_STATUS_POS     (8U)
#define INDUSTRIAL_IWDG_PR_STATUS_MSK     (0xFFU << INDUSTRIAL_IWDG_PR_STATUS_POS)
#define INDUSTRIAL_IWDG_PR_CONFIG_POS     (16U)
#define INDUSTRIAL_IWDG_PR_CONFIG_MSK     (0xFFFFU << INDUSTRIAL_IWDG_PR_CONFIG_POS)
#define INDUSTRIAL_IWDG_RLR_EN_POS         (0U)
#define INDUSTRIAL_IWDG_RLR_EN_MSK         (0x1U << INDUSTRIAL_IWDG_RLR_EN_POS)
#define INDUSTRIAL_IWDG_RLR_RST_POS        (1U)
#define INDUSTRIAL_IWDG_RLR_RST_MSK        (0x1U << INDUSTRIAL_IWDG_RLR_RST_POS)
#define INDUSTRIAL_IWDG_RLR_IE_POS         (2U)
#define INDUSTRIAL_IWDG_RLR_IE_MSK         (0x1U << INDUSTRIAL_IWDG_RLR_IE_POS)
#define INDUSTRIAL_IWDG_RLR_BUSY_POS       (3U)
#define INDUSTRIAL_IWDG_RLR_BUSY_MSK       (0x1U << INDUSTRIAL_IWDG_RLR_BUSY_POS)
#define INDUSTRIAL_IWDG_RLR_MODE_POS       (4U)
#define INDUSTRIAL_IWDG_RLR_MODE_MSK       (0xFU << INDUSTRIAL_IWDG_RLR_MODE_POS)
#define INDUSTRIAL_IWDG_RLR_STATUS_POS     (8U)
#define INDUSTRIAL_IWDG_RLR_STATUS_MSK     (0xFFU << INDUSTRIAL_IWDG_RLR_STATUS_POS)
#define INDUSTRIAL_IWDG_RLR_CONFIG_POS     (16U)
#define INDUSTRIAL_IWDG_RLR_CONFIG_MSK     (0xFFFFU << INDUSTRIAL_IWDG_RLR_CONFIG_POS)
#define INDUSTRIAL_IWDG_SR_EN_POS         (0U)
#define INDUSTRIAL_IWDG_SR_EN_MSK         (0x1U << INDUSTRIAL_IWDG_SR_EN_POS)
#define INDUSTRIAL_IWDG_SR_RST_POS        (1U)
#define INDUSTRIAL_IWDG_SR_RST_MSK        (0x1U << INDUSTRIAL_IWDG_SR_RST_POS)
#define INDUSTRIAL_IWDG_SR_IE_POS         (2U)
#define INDUSTRIAL_IWDG_SR_IE_MSK         (0x1U << INDUSTRIAL_IWDG_SR_IE_POS)
#define INDUSTRIAL_IWDG_SR_BUSY_POS       (3U)
#define INDUSTRIAL_IWDG_SR_BUSY_MSK       (0x1U << INDUSTRIAL_IWDG_SR_BUSY_POS)
#define INDUSTRIAL_IWDG_SR_MODE_POS       (4U)
#define INDUSTRIAL_IWDG_SR_MODE_MSK       (0xFU << INDUSTRIAL_IWDG_SR_MODE_POS)
#define INDUSTRIAL_IWDG_SR_STATUS_POS     (8U)
#define INDUSTRIAL_IWDG_SR_STATUS_MSK     (0xFFU << INDUSTRIAL_IWDG_SR_STATUS_POS)
#define INDUSTRIAL_IWDG_SR_CONFIG_POS     (16U)
#define INDUSTRIAL_IWDG_SR_CONFIG_MSK     (0xFFFFU << INDUSTRIAL_IWDG_SR_CONFIG_POS)
#define INDUSTRIAL_IWDG_WINR_EN_POS         (0U)
#define INDUSTRIAL_IWDG_WINR_EN_MSK         (0x1U << INDUSTRIAL_IWDG_WINR_EN_POS)
#define INDUSTRIAL_IWDG_WINR_RST_POS        (1U)
#define INDUSTRIAL_IWDG_WINR_RST_MSK        (0x1U << INDUSTRIAL_IWDG_WINR_RST_POS)
#define INDUSTRIAL_IWDG_WINR_IE_POS         (2U)
#define INDUSTRIAL_IWDG_WINR_IE_MSK         (0x1U << INDUSTRIAL_IWDG_WINR_IE_POS)
#define INDUSTRIAL_IWDG_WINR_BUSY_POS       (3U)
#define INDUSTRIAL_IWDG_WINR_BUSY_MSK       (0x1U << INDUSTRIAL_IWDG_WINR_BUSY_POS)
#define INDUSTRIAL_IWDG_WINR_MODE_POS       (4U)
#define INDUSTRIAL_IWDG_WINR_MODE_MSK       (0xFU << INDUSTRIAL_IWDG_WINR_MODE_POS)
#define INDUSTRIAL_IWDG_WINR_STATUS_POS     (8U)
#define INDUSTRIAL_IWDG_WINR_STATUS_MSK     (0xFFU << INDUSTRIAL_IWDG_WINR_STATUS_POS)
#define INDUSTRIAL_IWDG_WINR_CONFIG_POS     (16U)
#define INDUSTRIAL_IWDG_WINR_CONFIG_MSK     (0xFFFFU << INDUSTRIAL_IWDG_WINR_CONFIG_POS)

/* Hardware Base Addresses */
#define INDUSTRIAL_IWDG1_BASE_ADDR    ((uint32_t)0x4000F400UL)
#define INDUSTRIAL_IWDG1              ((hal_industrial_iwdg_reg_map_t *)INDUSTRIAL_IWDG1_BASE_ADDR)

/* API Declarations */
bool hal_industrial_iwdg_init(uint8_t instance_id, uint32_t flags);
bool hal_industrial_iwdg_deinit(uint8_t instance_id);
bool hal_industrial_iwdg_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_industrial_iwdg_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_industrial_iwdg_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_industrial_iwdg_get_status(uint8_t instance_id);
void hal_industrial_iwdg_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_INDUSTRIAL_IWDG_REGISTERS_H */