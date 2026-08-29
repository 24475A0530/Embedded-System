/**
 * @file hal_automotive_wwdg_registers.h
 * @brief Peripheral Register Definitions for AUTOMOTIVE_WWDG (AUTOMOTIVE Window Watchdog Timer Controller).
 */

#ifndef OPENEDGE_HAL_AUTOMOTIVE_WWDG_REGISTERS_H
#define OPENEDGE_HAL_AUTOMOTIVE_WWDG_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t CR; /**< CR offset register */
    volatile uint32_t CFR; /**< CFR offset register */
    volatile uint32_t SR; /**< SR offset register */
} hal_automotive_wwdg_reg_map_t;

/* Register Bitfields & Control Masks */
#define AUTOMOTIVE_WWDG_CR_EN_POS         (0U)
#define AUTOMOTIVE_WWDG_CR_EN_MSK         (0x1U << AUTOMOTIVE_WWDG_CR_EN_POS)
#define AUTOMOTIVE_WWDG_CR_RST_POS        (1U)
#define AUTOMOTIVE_WWDG_CR_RST_MSK        (0x1U << AUTOMOTIVE_WWDG_CR_RST_POS)
#define AUTOMOTIVE_WWDG_CR_IE_POS         (2U)
#define AUTOMOTIVE_WWDG_CR_IE_MSK         (0x1U << AUTOMOTIVE_WWDG_CR_IE_POS)
#define AUTOMOTIVE_WWDG_CR_BUSY_POS       (3U)
#define AUTOMOTIVE_WWDG_CR_BUSY_MSK       (0x1U << AUTOMOTIVE_WWDG_CR_BUSY_POS)
#define AUTOMOTIVE_WWDG_CR_MODE_POS       (4U)
#define AUTOMOTIVE_WWDG_CR_MODE_MSK       (0xFU << AUTOMOTIVE_WWDG_CR_MODE_POS)
#define AUTOMOTIVE_WWDG_CR_STATUS_POS     (8U)
#define AUTOMOTIVE_WWDG_CR_STATUS_MSK     (0xFFU << AUTOMOTIVE_WWDG_CR_STATUS_POS)
#define AUTOMOTIVE_WWDG_CR_CONFIG_POS     (16U)
#define AUTOMOTIVE_WWDG_CR_CONFIG_MSK     (0xFFFFU << AUTOMOTIVE_WWDG_CR_CONFIG_POS)
#define AUTOMOTIVE_WWDG_CFR_EN_POS         (0U)
#define AUTOMOTIVE_WWDG_CFR_EN_MSK         (0x1U << AUTOMOTIVE_WWDG_CFR_EN_POS)
#define AUTOMOTIVE_WWDG_CFR_RST_POS        (1U)
#define AUTOMOTIVE_WWDG_CFR_RST_MSK        (0x1U << AUTOMOTIVE_WWDG_CFR_RST_POS)
#define AUTOMOTIVE_WWDG_CFR_IE_POS         (2U)
#define AUTOMOTIVE_WWDG_CFR_IE_MSK         (0x1U << AUTOMOTIVE_WWDG_CFR_IE_POS)
#define AUTOMOTIVE_WWDG_CFR_BUSY_POS       (3U)
#define AUTOMOTIVE_WWDG_CFR_BUSY_MSK       (0x1U << AUTOMOTIVE_WWDG_CFR_BUSY_POS)
#define AUTOMOTIVE_WWDG_CFR_MODE_POS       (4U)
#define AUTOMOTIVE_WWDG_CFR_MODE_MSK       (0xFU << AUTOMOTIVE_WWDG_CFR_MODE_POS)
#define AUTOMOTIVE_WWDG_CFR_STATUS_POS     (8U)
#define AUTOMOTIVE_WWDG_CFR_STATUS_MSK     (0xFFU << AUTOMOTIVE_WWDG_CFR_STATUS_POS)
#define AUTOMOTIVE_WWDG_CFR_CONFIG_POS     (16U)
#define AUTOMOTIVE_WWDG_CFR_CONFIG_MSK     (0xFFFFU << AUTOMOTIVE_WWDG_CFR_CONFIG_POS)
#define AUTOMOTIVE_WWDG_SR_EN_POS         (0U)
#define AUTOMOTIVE_WWDG_SR_EN_MSK         (0x1U << AUTOMOTIVE_WWDG_SR_EN_POS)
#define AUTOMOTIVE_WWDG_SR_RST_POS        (1U)
#define AUTOMOTIVE_WWDG_SR_RST_MSK        (0x1U << AUTOMOTIVE_WWDG_SR_RST_POS)
#define AUTOMOTIVE_WWDG_SR_IE_POS         (2U)
#define AUTOMOTIVE_WWDG_SR_IE_MSK         (0x1U << AUTOMOTIVE_WWDG_SR_IE_POS)
#define AUTOMOTIVE_WWDG_SR_BUSY_POS       (3U)
#define AUTOMOTIVE_WWDG_SR_BUSY_MSK       (0x1U << AUTOMOTIVE_WWDG_SR_BUSY_POS)
#define AUTOMOTIVE_WWDG_SR_MODE_POS       (4U)
#define AUTOMOTIVE_WWDG_SR_MODE_MSK       (0xFU << AUTOMOTIVE_WWDG_SR_MODE_POS)
#define AUTOMOTIVE_WWDG_SR_STATUS_POS     (8U)
#define AUTOMOTIVE_WWDG_SR_STATUS_MSK     (0xFFU << AUTOMOTIVE_WWDG_SR_STATUS_POS)
#define AUTOMOTIVE_WWDG_SR_CONFIG_POS     (16U)
#define AUTOMOTIVE_WWDG_SR_CONFIG_MSK     (0xFFFFU << AUTOMOTIVE_WWDG_SR_CONFIG_POS)

/* Hardware Base Addresses */
#define AUTOMOTIVE_WWDG1_BASE_ADDR    ((uint32_t)0x4000F400UL)
#define AUTOMOTIVE_WWDG1              ((hal_automotive_wwdg_reg_map_t *)AUTOMOTIVE_WWDG1_BASE_ADDR)

/* API Declarations */
bool hal_automotive_wwdg_init(uint8_t instance_id, uint32_t flags);
bool hal_automotive_wwdg_deinit(uint8_t instance_id);
bool hal_automotive_wwdg_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_automotive_wwdg_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_automotive_wwdg_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_automotive_wwdg_get_status(uint8_t instance_id);
void hal_automotive_wwdg_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_AUTOMOTIVE_WWDG_REGISTERS_H */