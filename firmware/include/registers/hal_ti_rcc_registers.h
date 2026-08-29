/**
 * @file hal_ti_rcc_registers.h
 * @brief Peripheral Register Definitions for TI_RCC (TI Reset and Clock Control Oscillator Unit).
 */

#ifndef OPENEDGE_HAL_TI_RCC_REGISTERS_H
#define OPENEDGE_HAL_TI_RCC_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t CR; /**< CR offset register */
    volatile uint32_t ICSCR; /**< ICSCR offset register */
    volatile uint32_t CFGR; /**< CFGR offset register */
    volatile uint32_t PLLCFGR; /**< PLLCFGR offset register */
    volatile uint32_t PLLSAI1CFGR; /**< PLLSAI1CFGR offset register */
    volatile uint32_t CIER; /**< CIER offset register */
    volatile uint32_t CIFR; /**< CIFR offset register */
    volatile uint32_t CICR; /**< CICR offset register */
    volatile uint32_t AHB1RSTR; /**< AHB1RSTR offset register */
    volatile uint32_t AHB2RSTR; /**< AHB2RSTR offset register */
    volatile uint32_t APB1RSTR1; /**< APB1RSTR1 offset register */
    volatile uint32_t APB2RSTR; /**< APB2RSTR offset register */
} hal_ti_rcc_reg_map_t;

/* Register Bitfields & Control Masks */
#define TI_RCC_CR_EN_POS         (0U)
#define TI_RCC_CR_EN_MSK         (0x1U << TI_RCC_CR_EN_POS)
#define TI_RCC_CR_RST_POS        (1U)
#define TI_RCC_CR_RST_MSK        (0x1U << TI_RCC_CR_RST_POS)
#define TI_RCC_CR_IE_POS         (2U)
#define TI_RCC_CR_IE_MSK         (0x1U << TI_RCC_CR_IE_POS)
#define TI_RCC_CR_BUSY_POS       (3U)
#define TI_RCC_CR_BUSY_MSK       (0x1U << TI_RCC_CR_BUSY_POS)
#define TI_RCC_CR_MODE_POS       (4U)
#define TI_RCC_CR_MODE_MSK       (0xFU << TI_RCC_CR_MODE_POS)
#define TI_RCC_CR_STATUS_POS     (8U)
#define TI_RCC_CR_STATUS_MSK     (0xFFU << TI_RCC_CR_STATUS_POS)
#define TI_RCC_CR_CONFIG_POS     (16U)
#define TI_RCC_CR_CONFIG_MSK     (0xFFFFU << TI_RCC_CR_CONFIG_POS)
#define TI_RCC_ICSCR_EN_POS         (0U)
#define TI_RCC_ICSCR_EN_MSK         (0x1U << TI_RCC_ICSCR_EN_POS)
#define TI_RCC_ICSCR_RST_POS        (1U)
#define TI_RCC_ICSCR_RST_MSK        (0x1U << TI_RCC_ICSCR_RST_POS)
#define TI_RCC_ICSCR_IE_POS         (2U)
#define TI_RCC_ICSCR_IE_MSK         (0x1U << TI_RCC_ICSCR_IE_POS)
#define TI_RCC_ICSCR_BUSY_POS       (3U)
#define TI_RCC_ICSCR_BUSY_MSK       (0x1U << TI_RCC_ICSCR_BUSY_POS)
#define TI_RCC_ICSCR_MODE_POS       (4U)
#define TI_RCC_ICSCR_MODE_MSK       (0xFU << TI_RCC_ICSCR_MODE_POS)
#define TI_RCC_ICSCR_STATUS_POS     (8U)
#define TI_RCC_ICSCR_STATUS_MSK     (0xFFU << TI_RCC_ICSCR_STATUS_POS)
#define TI_RCC_ICSCR_CONFIG_POS     (16U)
#define TI_RCC_ICSCR_CONFIG_MSK     (0xFFFFU << TI_RCC_ICSCR_CONFIG_POS)
#define TI_RCC_CFGR_EN_POS         (0U)
#define TI_RCC_CFGR_EN_MSK         (0x1U << TI_RCC_CFGR_EN_POS)
#define TI_RCC_CFGR_RST_POS        (1U)
#define TI_RCC_CFGR_RST_MSK        (0x1U << TI_RCC_CFGR_RST_POS)
#define TI_RCC_CFGR_IE_POS         (2U)
#define TI_RCC_CFGR_IE_MSK         (0x1U << TI_RCC_CFGR_IE_POS)
#define TI_RCC_CFGR_BUSY_POS       (3U)
#define TI_RCC_CFGR_BUSY_MSK       (0x1U << TI_RCC_CFGR_BUSY_POS)
#define TI_RCC_CFGR_MODE_POS       (4U)
#define TI_RCC_CFGR_MODE_MSK       (0xFU << TI_RCC_CFGR_MODE_POS)
#define TI_RCC_CFGR_STATUS_POS     (8U)
#define TI_RCC_CFGR_STATUS_MSK     (0xFFU << TI_RCC_CFGR_STATUS_POS)
#define TI_RCC_CFGR_CONFIG_POS     (16U)
#define TI_RCC_CFGR_CONFIG_MSK     (0xFFFFU << TI_RCC_CFGR_CONFIG_POS)
#define TI_RCC_PLLCFGR_EN_POS         (0U)
#define TI_RCC_PLLCFGR_EN_MSK         (0x1U << TI_RCC_PLLCFGR_EN_POS)
#define TI_RCC_PLLCFGR_RST_POS        (1U)
#define TI_RCC_PLLCFGR_RST_MSK        (0x1U << TI_RCC_PLLCFGR_RST_POS)
#define TI_RCC_PLLCFGR_IE_POS         (2U)
#define TI_RCC_PLLCFGR_IE_MSK         (0x1U << TI_RCC_PLLCFGR_IE_POS)
#define TI_RCC_PLLCFGR_BUSY_POS       (3U)
#define TI_RCC_PLLCFGR_BUSY_MSK       (0x1U << TI_RCC_PLLCFGR_BUSY_POS)
#define TI_RCC_PLLCFGR_MODE_POS       (4U)
#define TI_RCC_PLLCFGR_MODE_MSK       (0xFU << TI_RCC_PLLCFGR_MODE_POS)
#define TI_RCC_PLLCFGR_STATUS_POS     (8U)
#define TI_RCC_PLLCFGR_STATUS_MSK     (0xFFU << TI_RCC_PLLCFGR_STATUS_POS)
#define TI_RCC_PLLCFGR_CONFIG_POS     (16U)
#define TI_RCC_PLLCFGR_CONFIG_MSK     (0xFFFFU << TI_RCC_PLLCFGR_CONFIG_POS)
#define TI_RCC_PLLSAI1CFGR_EN_POS         (0U)
#define TI_RCC_PLLSAI1CFGR_EN_MSK         (0x1U << TI_RCC_PLLSAI1CFGR_EN_POS)
#define TI_RCC_PLLSAI1CFGR_RST_POS        (1U)
#define TI_RCC_PLLSAI1CFGR_RST_MSK        (0x1U << TI_RCC_PLLSAI1CFGR_RST_POS)
#define TI_RCC_PLLSAI1CFGR_IE_POS         (2U)
#define TI_RCC_PLLSAI1CFGR_IE_MSK         (0x1U << TI_RCC_PLLSAI1CFGR_IE_POS)
#define TI_RCC_PLLSAI1CFGR_BUSY_POS       (3U)
#define TI_RCC_PLLSAI1CFGR_BUSY_MSK       (0x1U << TI_RCC_PLLSAI1CFGR_BUSY_POS)
#define TI_RCC_PLLSAI1CFGR_MODE_POS       (4U)
#define TI_RCC_PLLSAI1CFGR_MODE_MSK       (0xFU << TI_RCC_PLLSAI1CFGR_MODE_POS)
#define TI_RCC_PLLSAI1CFGR_STATUS_POS     (8U)
#define TI_RCC_PLLSAI1CFGR_STATUS_MSK     (0xFFU << TI_RCC_PLLSAI1CFGR_STATUS_POS)
#define TI_RCC_PLLSAI1CFGR_CONFIG_POS     (16U)
#define TI_RCC_PLLSAI1CFGR_CONFIG_MSK     (0xFFFFU << TI_RCC_PLLSAI1CFGR_CONFIG_POS)
#define TI_RCC_CIER_EN_POS         (0U)
#define TI_RCC_CIER_EN_MSK         (0x1U << TI_RCC_CIER_EN_POS)
#define TI_RCC_CIER_RST_POS        (1U)
#define TI_RCC_CIER_RST_MSK        (0x1U << TI_RCC_CIER_RST_POS)
#define TI_RCC_CIER_IE_POS         (2U)
#define TI_RCC_CIER_IE_MSK         (0x1U << TI_RCC_CIER_IE_POS)
#define TI_RCC_CIER_BUSY_POS       (3U)
#define TI_RCC_CIER_BUSY_MSK       (0x1U << TI_RCC_CIER_BUSY_POS)
#define TI_RCC_CIER_MODE_POS       (4U)
#define TI_RCC_CIER_MODE_MSK       (0xFU << TI_RCC_CIER_MODE_POS)
#define TI_RCC_CIER_STATUS_POS     (8U)
#define TI_RCC_CIER_STATUS_MSK     (0xFFU << TI_RCC_CIER_STATUS_POS)
#define TI_RCC_CIER_CONFIG_POS     (16U)
#define TI_RCC_CIER_CONFIG_MSK     (0xFFFFU << TI_RCC_CIER_CONFIG_POS)
#define TI_RCC_CIFR_EN_POS         (0U)
#define TI_RCC_CIFR_EN_MSK         (0x1U << TI_RCC_CIFR_EN_POS)
#define TI_RCC_CIFR_RST_POS        (1U)
#define TI_RCC_CIFR_RST_MSK        (0x1U << TI_RCC_CIFR_RST_POS)
#define TI_RCC_CIFR_IE_POS         (2U)
#define TI_RCC_CIFR_IE_MSK         (0x1U << TI_RCC_CIFR_IE_POS)
#define TI_RCC_CIFR_BUSY_POS       (3U)
#define TI_RCC_CIFR_BUSY_MSK       (0x1U << TI_RCC_CIFR_BUSY_POS)
#define TI_RCC_CIFR_MODE_POS       (4U)
#define TI_RCC_CIFR_MODE_MSK       (0xFU << TI_RCC_CIFR_MODE_POS)
#define TI_RCC_CIFR_STATUS_POS     (8U)
#define TI_RCC_CIFR_STATUS_MSK     (0xFFU << TI_RCC_CIFR_STATUS_POS)
#define TI_RCC_CIFR_CONFIG_POS     (16U)
#define TI_RCC_CIFR_CONFIG_MSK     (0xFFFFU << TI_RCC_CIFR_CONFIG_POS)
#define TI_RCC_CICR_EN_POS         (0U)
#define TI_RCC_CICR_EN_MSK         (0x1U << TI_RCC_CICR_EN_POS)
#define TI_RCC_CICR_RST_POS        (1U)
#define TI_RCC_CICR_RST_MSK        (0x1U << TI_RCC_CICR_RST_POS)
#define TI_RCC_CICR_IE_POS         (2U)
#define TI_RCC_CICR_IE_MSK         (0x1U << TI_RCC_CICR_IE_POS)
#define TI_RCC_CICR_BUSY_POS       (3U)
#define TI_RCC_CICR_BUSY_MSK       (0x1U << TI_RCC_CICR_BUSY_POS)
#define TI_RCC_CICR_MODE_POS       (4U)
#define TI_RCC_CICR_MODE_MSK       (0xFU << TI_RCC_CICR_MODE_POS)
#define TI_RCC_CICR_STATUS_POS     (8U)
#define TI_RCC_CICR_STATUS_MSK     (0xFFU << TI_RCC_CICR_STATUS_POS)
#define TI_RCC_CICR_CONFIG_POS     (16U)
#define TI_RCC_CICR_CONFIG_MSK     (0xFFFFU << TI_RCC_CICR_CONFIG_POS)
#define TI_RCC_AHB1RSTR_EN_POS         (0U)
#define TI_RCC_AHB1RSTR_EN_MSK         (0x1U << TI_RCC_AHB1RSTR_EN_POS)
#define TI_RCC_AHB1RSTR_RST_POS        (1U)
#define TI_RCC_AHB1RSTR_RST_MSK        (0x1U << TI_RCC_AHB1RSTR_RST_POS)
#define TI_RCC_AHB1RSTR_IE_POS         (2U)
#define TI_RCC_AHB1RSTR_IE_MSK         (0x1U << TI_RCC_AHB1RSTR_IE_POS)
#define TI_RCC_AHB1RSTR_BUSY_POS       (3U)
#define TI_RCC_AHB1RSTR_BUSY_MSK       (0x1U << TI_RCC_AHB1RSTR_BUSY_POS)
#define TI_RCC_AHB1RSTR_MODE_POS       (4U)
#define TI_RCC_AHB1RSTR_MODE_MSK       (0xFU << TI_RCC_AHB1RSTR_MODE_POS)
#define TI_RCC_AHB1RSTR_STATUS_POS     (8U)
#define TI_RCC_AHB1RSTR_STATUS_MSK     (0xFFU << TI_RCC_AHB1RSTR_STATUS_POS)
#define TI_RCC_AHB1RSTR_CONFIG_POS     (16U)
#define TI_RCC_AHB1RSTR_CONFIG_MSK     (0xFFFFU << TI_RCC_AHB1RSTR_CONFIG_POS)
#define TI_RCC_AHB2RSTR_EN_POS         (0U)
#define TI_RCC_AHB2RSTR_EN_MSK         (0x1U << TI_RCC_AHB2RSTR_EN_POS)
#define TI_RCC_AHB2RSTR_RST_POS        (1U)
#define TI_RCC_AHB2RSTR_RST_MSK        (0x1U << TI_RCC_AHB2RSTR_RST_POS)
#define TI_RCC_AHB2RSTR_IE_POS         (2U)
#define TI_RCC_AHB2RSTR_IE_MSK         (0x1U << TI_RCC_AHB2RSTR_IE_POS)
#define TI_RCC_AHB2RSTR_BUSY_POS       (3U)
#define TI_RCC_AHB2RSTR_BUSY_MSK       (0x1U << TI_RCC_AHB2RSTR_BUSY_POS)
#define TI_RCC_AHB2RSTR_MODE_POS       (4U)
#define TI_RCC_AHB2RSTR_MODE_MSK       (0xFU << TI_RCC_AHB2RSTR_MODE_POS)
#define TI_RCC_AHB2RSTR_STATUS_POS     (8U)
#define TI_RCC_AHB2RSTR_STATUS_MSK     (0xFFU << TI_RCC_AHB2RSTR_STATUS_POS)
#define TI_RCC_AHB2RSTR_CONFIG_POS     (16U)
#define TI_RCC_AHB2RSTR_CONFIG_MSK     (0xFFFFU << TI_RCC_AHB2RSTR_CONFIG_POS)
#define TI_RCC_APB1RSTR1_EN_POS         (0U)
#define TI_RCC_APB1RSTR1_EN_MSK         (0x1U << TI_RCC_APB1RSTR1_EN_POS)
#define TI_RCC_APB1RSTR1_RST_POS        (1U)
#define TI_RCC_APB1RSTR1_RST_MSK        (0x1U << TI_RCC_APB1RSTR1_RST_POS)
#define TI_RCC_APB1RSTR1_IE_POS         (2U)
#define TI_RCC_APB1RSTR1_IE_MSK         (0x1U << TI_RCC_APB1RSTR1_IE_POS)
#define TI_RCC_APB1RSTR1_BUSY_POS       (3U)
#define TI_RCC_APB1RSTR1_BUSY_MSK       (0x1U << TI_RCC_APB1RSTR1_BUSY_POS)
#define TI_RCC_APB1RSTR1_MODE_POS       (4U)
#define TI_RCC_APB1RSTR1_MODE_MSK       (0xFU << TI_RCC_APB1RSTR1_MODE_POS)
#define TI_RCC_APB1RSTR1_STATUS_POS     (8U)
#define TI_RCC_APB1RSTR1_STATUS_MSK     (0xFFU << TI_RCC_APB1RSTR1_STATUS_POS)
#define TI_RCC_APB1RSTR1_CONFIG_POS     (16U)
#define TI_RCC_APB1RSTR1_CONFIG_MSK     (0xFFFFU << TI_RCC_APB1RSTR1_CONFIG_POS)
#define TI_RCC_APB2RSTR_EN_POS         (0U)
#define TI_RCC_APB2RSTR_EN_MSK         (0x1U << TI_RCC_APB2RSTR_EN_POS)
#define TI_RCC_APB2RSTR_RST_POS        (1U)
#define TI_RCC_APB2RSTR_RST_MSK        (0x1U << TI_RCC_APB2RSTR_RST_POS)
#define TI_RCC_APB2RSTR_IE_POS         (2U)
#define TI_RCC_APB2RSTR_IE_MSK         (0x1U << TI_RCC_APB2RSTR_IE_POS)
#define TI_RCC_APB2RSTR_BUSY_POS       (3U)
#define TI_RCC_APB2RSTR_BUSY_MSK       (0x1U << TI_RCC_APB2RSTR_BUSY_POS)
#define TI_RCC_APB2RSTR_MODE_POS       (4U)
#define TI_RCC_APB2RSTR_MODE_MSK       (0xFU << TI_RCC_APB2RSTR_MODE_POS)
#define TI_RCC_APB2RSTR_STATUS_POS     (8U)
#define TI_RCC_APB2RSTR_STATUS_MSK     (0xFFU << TI_RCC_APB2RSTR_STATUS_POS)
#define TI_RCC_APB2RSTR_CONFIG_POS     (16U)
#define TI_RCC_APB2RSTR_CONFIG_MSK     (0xFFFFU << TI_RCC_APB2RSTR_CONFIG_POS)

/* Hardware Base Addresses */
#define TI_RCC1_BASE_ADDR    ((uint32_t)0x40006400UL)
#define TI_RCC1              ((hal_ti_rcc_reg_map_t *)TI_RCC1_BASE_ADDR)

/* API Declarations */
bool hal_ti_rcc_init(uint8_t instance_id, uint32_t flags);
bool hal_ti_rcc_deinit(uint8_t instance_id);
bool hal_ti_rcc_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_ti_rcc_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_ti_rcc_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_ti_rcc_get_status(uint8_t instance_id);
void hal_ti_rcc_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_TI_RCC_REGISTERS_H */