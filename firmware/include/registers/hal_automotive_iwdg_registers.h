/**
 * @file hal_automotive_iwdg_registers.h
 * @brief Peripheral Register Definitions for AUTOMOTIVE_IWDG (AUTOMOTIVE Independent Hardware Watchdog Timer).
 */

#ifndef OPENEDGE_HAL_AUTOMOTIVE_IWDG_REGISTERS_H
#define OPENEDGE_HAL_AUTOMOTIVE_IWDG_REGISTERS_H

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
} hal_automotive_iwdg_reg_map_t;

/* Register Bitfields & Control Masks */
#define AUTOMOTIVE_IWDG_KR_EN_POS         (0U)
#define AUTOMOTIVE_IWDG_KR_EN_MSK         (0x1U << AUTOMOTIVE_IWDG_KR_EN_POS)
#define AUTOMOTIVE_IWDG_KR_RST_POS        (1U)
#define AUTOMOTIVE_IWDG_KR_RST_MSK        (0x1U << AUTOMOTIVE_IWDG_KR_RST_POS)
#define AUTOMOTIVE_IWDG_KR_IE_POS         (2U)
#define AUTOMOTIVE_IWDG_KR_IE_MSK         (0x1U << AUTOMOTIVE_IWDG_KR_IE_POS)
#define AUTOMOTIVE_IWDG_KR_BUSY_POS       (3U)
#define AUTOMOTIVE_IWDG_KR_BUSY_MSK       (0x1U << AUTOMOTIVE_IWDG_KR_BUSY_POS)
#define AUTOMOTIVE_IWDG_KR_MODE_POS       (4U)
#define AUTOMOTIVE_IWDG_KR_MODE_MSK       (0xFU << AUTOMOTIVE_IWDG_KR_MODE_POS)
#define AUTOMOTIVE_IWDG_KR_STATUS_POS     (8U)
#define AUTOMOTIVE_IWDG_KR_STATUS_MSK     (0xFFU << AUTOMOTIVE_IWDG_KR_STATUS_POS)
#define AUTOMOTIVE_IWDG_KR_CONFIG_POS     (16U)
#define AUTOMOTIVE_IWDG_KR_CONFIG_MSK     (0xFFFFU << AUTOMOTIVE_IWDG_KR_CONFIG_POS)
#define AUTOMOTIVE_IWDG_PR_EN_POS         (0U)
#define AUTOMOTIVE_IWDG_PR_EN_MSK         (0x1U << AUTOMOTIVE_IWDG_PR_EN_POS)
#define AUTOMOTIVE_IWDG_PR_RST_POS        (1U)
#define AUTOMOTIVE_IWDG_PR_RST_MSK        (0x1U << AUTOMOTIVE_IWDG_PR_RST_POS)
#define AUTOMOTIVE_IWDG_PR_IE_POS         (2U)
#define AUTOMOTIVE_IWDG_PR_IE_MSK         (0x1U << AUTOMOTIVE_IWDG_PR_IE_POS)
#define AUTOMOTIVE_IWDG_PR_BUSY_POS       (3U)
#define AUTOMOTIVE_IWDG_PR_BUSY_MSK       (0x1U << AUTOMOTIVE_IWDG_PR_BUSY_POS)
#define AUTOMOTIVE_IWDG_PR_MODE_POS       (4U)
#define AUTOMOTIVE_IWDG_PR_MODE_MSK       (0xFU << AUTOMOTIVE_IWDG_PR_MODE_POS)
#define AUTOMOTIVE_IWDG_PR_STATUS_POS     (8U)
#define AUTOMOTIVE_IWDG_PR_STATUS_MSK     (0xFFU << AUTOMOTIVE_IWDG_PR_STATUS_POS)
#define AUTOMOTIVE_IWDG_PR_CONFIG_POS     (16U)
#define AUTOMOTIVE_IWDG_PR_CONFIG_MSK     (0xFFFFU << AUTOMOTIVE_IWDG_PR_CONFIG_POS)
#define AUTOMOTIVE_IWDG_RLR_EN_POS         (0U)
#define AUTOMOTIVE_IWDG_RLR_EN_MSK         (0x1U << AUTOMOTIVE_IWDG_RLR_EN_POS)
#define AUTOMOTIVE_IWDG_RLR_RST_POS        (1U)
#define AUTOMOTIVE_IWDG_RLR_RST_MSK        (0x1U << AUTOMOTIVE_IWDG_RLR_RST_POS)
#define AUTOMOTIVE_IWDG_RLR_IE_POS         (2U)
#define AUTOMOTIVE_IWDG_RLR_IE_MSK         (0x1U << AUTOMOTIVE_IWDG_RLR_IE_POS)
#define AUTOMOTIVE_IWDG_RLR_BUSY_POS       (3U)
#define AUTOMOTIVE_IWDG_RLR_BUSY_MSK       (0x1U << AUTOMOTIVE_IWDG_RLR_BUSY_POS)
#define AUTOMOTIVE_IWDG_RLR_MODE_POS       (4U)
#define AUTOMOTIVE_IWDG_RLR_MODE_MSK       (0xFU << AUTOMOTIVE_IWDG_RLR_MODE_POS)
#define AUTOMOTIVE_IWDG_RLR_STATUS_POS     (8U)
#define AUTOMOTIVE_IWDG_RLR_STATUS_MSK     (0xFFU << AUTOMOTIVE_IWDG_RLR_STATUS_POS)
#define AUTOMOTIVE_IWDG_RLR_CONFIG_POS     (16U)
#define AUTOMOTIVE_IWDG_RLR_CONFIG_MSK     (0xFFFFU << AUTOMOTIVE_IWDG_RLR_CONFIG_POS)
#define AUTOMOTIVE_IWDG_SR_EN_POS         (0U)
#define AUTOMOTIVE_IWDG_SR_EN_MSK         (0x1U << AUTOMOTIVE_IWDG_SR_EN_POS)
#define AUTOMOTIVE_IWDG_SR_RST_POS        (1U)
#define AUTOMOTIVE_IWDG_SR_RST_MSK        (0x1U << AUTOMOTIVE_IWDG_SR_RST_POS)
#define AUTOMOTIVE_IWDG_SR_IE_POS         (2U)
#define AUTOMOTIVE_IWDG_SR_IE_MSK         (0x1U << AUTOMOTIVE_IWDG_SR_IE_POS)
#define AUTOMOTIVE_IWDG_SR_BUSY_POS       (3U)
#define AUTOMOTIVE_IWDG_SR_BUSY_MSK       (0x1U << AUTOMOTIVE_IWDG_SR_BUSY_POS)
#define AUTOMOTIVE_IWDG_SR_MODE_POS       (4U)
#define AUTOMOTIVE_IWDG_SR_MODE_MSK       (0xFU << AUTOMOTIVE_IWDG_SR_MODE_POS)
#define AUTOMOTIVE_IWDG_SR_STATUS_POS     (8U)
#define AUTOMOTIVE_IWDG_SR_STATUS_MSK     (0xFFU << AUTOMOTIVE_IWDG_SR_STATUS_POS)
#define AUTOMOTIVE_IWDG_SR_CONFIG_POS     (16U)
#define AUTOMOTIVE_IWDG_SR_CONFIG_MSK     (0xFFFFU << AUTOMOTIVE_IWDG_SR_CONFIG_POS)
#define AUTOMOTIVE_IWDG_WINR_EN_POS         (0U)
#define AUTOMOTIVE_IWDG_WINR_EN_MSK         (0x1U << AUTOMOTIVE_IWDG_WINR_EN_POS)
#define AUTOMOTIVE_IWDG_WINR_RST_POS        (1U)
#define AUTOMOTIVE_IWDG_WINR_RST_MSK        (0x1U << AUTOMOTIVE_IWDG_WINR_RST_POS)
#define AUTOMOTIVE_IWDG_WINR_IE_POS         (2U)
#define AUTOMOTIVE_IWDG_WINR_IE_MSK         (0x1U << AUTOMOTIVE_IWDG_WINR_IE_POS)
#define AUTOMOTIVE_IWDG_WINR_BUSY_POS       (3U)
#define AUTOMOTIVE_IWDG_WINR_BUSY_MSK       (0x1U << AUTOMOTIVE_IWDG_WINR_BUSY_POS)
#define AUTOMOTIVE_IWDG_WINR_MODE_POS       (4U)
#define AUTOMOTIVE_IWDG_WINR_MODE_MSK       (0xFU << AUTOMOTIVE_IWDG_WINR_MODE_POS)
#define AUTOMOTIVE_IWDG_WINR_STATUS_POS     (8U)
#define AUTOMOTIVE_IWDG_WINR_STATUS_MSK     (0xFFU << AUTOMOTIVE_IWDG_WINR_STATUS_POS)
#define AUTOMOTIVE_IWDG_WINR_CONFIG_POS     (16U)
#define AUTOMOTIVE_IWDG_WINR_CONFIG_MSK     (0xFFFFU << AUTOMOTIVE_IWDG_WINR_CONFIG_POS)

/* Hardware Base Addresses */
#define AUTOMOTIVE_IWDG1_BASE_ADDR    ((uint32_t)0x4000F400UL)
#define AUTOMOTIVE_IWDG1              ((hal_automotive_iwdg_reg_map_t *)AUTOMOTIVE_IWDG1_BASE_ADDR)

/* API Declarations */
bool hal_automotive_iwdg_init(uint8_t instance_id, uint32_t flags);
bool hal_automotive_iwdg_deinit(uint8_t instance_id);
bool hal_automotive_iwdg_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_automotive_iwdg_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_automotive_iwdg_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_automotive_iwdg_get_status(uint8_t instance_id);
void hal_automotive_iwdg_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_AUTOMOTIVE_IWDG_REGISTERS_H */