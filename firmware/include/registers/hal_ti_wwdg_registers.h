/**
 * @file hal_ti_wwdg_registers.h
 * @brief Peripheral Register Definitions for TI_WWDG (TI Window Watchdog Timer Controller).
 */

#ifndef OPENEDGE_HAL_TI_WWDG_REGISTERS_H
#define OPENEDGE_HAL_TI_WWDG_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t CR; /**< CR offset register */
    volatile uint32_t CFR; /**< CFR offset register */
    volatile uint32_t SR; /**< SR offset register */
} hal_ti_wwdg_reg_map_t;

/* Register Bitfields & Control Masks */
#define TI_WWDG_CR_EN_POS         (0U)
#define TI_WWDG_CR_EN_MSK         (0x1U << TI_WWDG_CR_EN_POS)
#define TI_WWDG_CR_RST_POS        (1U)
#define TI_WWDG_CR_RST_MSK        (0x1U << TI_WWDG_CR_RST_POS)
#define TI_WWDG_CR_IE_POS         (2U)
#define TI_WWDG_CR_IE_MSK         (0x1U << TI_WWDG_CR_IE_POS)
#define TI_WWDG_CR_BUSY_POS       (3U)
#define TI_WWDG_CR_BUSY_MSK       (0x1U << TI_WWDG_CR_BUSY_POS)
#define TI_WWDG_CR_MODE_POS       (4U)
#define TI_WWDG_CR_MODE_MSK       (0xFU << TI_WWDG_CR_MODE_POS)
#define TI_WWDG_CR_STATUS_POS     (8U)
#define TI_WWDG_CR_STATUS_MSK     (0xFFU << TI_WWDG_CR_STATUS_POS)
#define TI_WWDG_CR_CONFIG_POS     (16U)
#define TI_WWDG_CR_CONFIG_MSK     (0xFFFFU << TI_WWDG_CR_CONFIG_POS)
#define TI_WWDG_CFR_EN_POS         (0U)
#define TI_WWDG_CFR_EN_MSK         (0x1U << TI_WWDG_CFR_EN_POS)
#define TI_WWDG_CFR_RST_POS        (1U)
#define TI_WWDG_CFR_RST_MSK        (0x1U << TI_WWDG_CFR_RST_POS)
#define TI_WWDG_CFR_IE_POS         (2U)
#define TI_WWDG_CFR_IE_MSK         (0x1U << TI_WWDG_CFR_IE_POS)
#define TI_WWDG_CFR_BUSY_POS       (3U)
#define TI_WWDG_CFR_BUSY_MSK       (0x1U << TI_WWDG_CFR_BUSY_POS)
#define TI_WWDG_CFR_MODE_POS       (4U)
#define TI_WWDG_CFR_MODE_MSK       (0xFU << TI_WWDG_CFR_MODE_POS)
#define TI_WWDG_CFR_STATUS_POS     (8U)
#define TI_WWDG_CFR_STATUS_MSK     (0xFFU << TI_WWDG_CFR_STATUS_POS)
#define TI_WWDG_CFR_CONFIG_POS     (16U)
#define TI_WWDG_CFR_CONFIG_MSK     (0xFFFFU << TI_WWDG_CFR_CONFIG_POS)
#define TI_WWDG_SR_EN_POS         (0U)
#define TI_WWDG_SR_EN_MSK         (0x1U << TI_WWDG_SR_EN_POS)
#define TI_WWDG_SR_RST_POS        (1U)
#define TI_WWDG_SR_RST_MSK        (0x1U << TI_WWDG_SR_RST_POS)
#define TI_WWDG_SR_IE_POS         (2U)
#define TI_WWDG_SR_IE_MSK         (0x1U << TI_WWDG_SR_IE_POS)
#define TI_WWDG_SR_BUSY_POS       (3U)
#define TI_WWDG_SR_BUSY_MSK       (0x1U << TI_WWDG_SR_BUSY_POS)
#define TI_WWDG_SR_MODE_POS       (4U)
#define TI_WWDG_SR_MODE_MSK       (0xFU << TI_WWDG_SR_MODE_POS)
#define TI_WWDG_SR_STATUS_POS     (8U)
#define TI_WWDG_SR_STATUS_MSK     (0xFFU << TI_WWDG_SR_STATUS_POS)
#define TI_WWDG_SR_CONFIG_POS     (16U)
#define TI_WWDG_SR_CONFIG_MSK     (0xFFFFU << TI_WWDG_SR_CONFIG_POS)

/* Hardware Base Addresses */
#define TI_WWDG1_BASE_ADDR    ((uint32_t)0x40007400UL)
#define TI_WWDG1              ((hal_ti_wwdg_reg_map_t *)TI_WWDG1_BASE_ADDR)

/* API Declarations */
bool hal_ti_wwdg_init(uint8_t instance_id, uint32_t flags);
bool hal_ti_wwdg_deinit(uint8_t instance_id);
bool hal_ti_wwdg_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_ti_wwdg_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_ti_wwdg_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_ti_wwdg_get_status(uint8_t instance_id);
void hal_ti_wwdg_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_TI_WWDG_REGISTERS_H */