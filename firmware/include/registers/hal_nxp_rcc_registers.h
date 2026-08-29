/**
 * @file hal_nxp_rcc_registers.h
 * @brief Peripheral Register Definitions for NXP_RCC (NXP Reset and Clock Control Oscillator Unit).
 */

#ifndef OPENEDGE_HAL_NXP_RCC_REGISTERS_H
#define OPENEDGE_HAL_NXP_RCC_REGISTERS_H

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
} hal_nxp_rcc_reg_map_t;

/* Register Bitfields & Control Masks */
#define NXP_RCC_CR_EN_POS         (0U)
#define NXP_RCC_CR_EN_MSK         (0x1U << NXP_RCC_CR_EN_POS)
#define NXP_RCC_CR_RST_POS        (1U)
#define NXP_RCC_CR_RST_MSK        (0x1U << NXP_RCC_CR_RST_POS)
#define NXP_RCC_CR_IE_POS         (2U)
#define NXP_RCC_CR_IE_MSK         (0x1U << NXP_RCC_CR_IE_POS)
#define NXP_RCC_CR_BUSY_POS       (3U)
#define NXP_RCC_CR_BUSY_MSK       (0x1U << NXP_RCC_CR_BUSY_POS)
#define NXP_RCC_CR_MODE_POS       (4U)
#define NXP_RCC_CR_MODE_MSK       (0xFU << NXP_RCC_CR_MODE_POS)
#define NXP_RCC_CR_STATUS_POS     (8U)
#define NXP_RCC_CR_STATUS_MSK     (0xFFU << NXP_RCC_CR_STATUS_POS)
#define NXP_RCC_CR_CONFIG_POS     (16U)
#define NXP_RCC_CR_CONFIG_MSK     (0xFFFFU << NXP_RCC_CR_CONFIG_POS)
#define NXP_RCC_ICSCR_EN_POS         (0U)
#define NXP_RCC_ICSCR_EN_MSK         (0x1U << NXP_RCC_ICSCR_EN_POS)
#define NXP_RCC_ICSCR_RST_POS        (1U)
#define NXP_RCC_ICSCR_RST_MSK        (0x1U << NXP_RCC_ICSCR_RST_POS)
#define NXP_RCC_ICSCR_IE_POS         (2U)
#define NXP_RCC_ICSCR_IE_MSK         (0x1U << NXP_RCC_ICSCR_IE_POS)
#define NXP_RCC_ICSCR_BUSY_POS       (3U)
#define NXP_RCC_ICSCR_BUSY_MSK       (0x1U << NXP_RCC_ICSCR_BUSY_POS)
#define NXP_RCC_ICSCR_MODE_POS       (4U)
#define NXP_RCC_ICSCR_MODE_MSK       (0xFU << NXP_RCC_ICSCR_MODE_POS)
#define NXP_RCC_ICSCR_STATUS_POS     (8U)
#define NXP_RCC_ICSCR_STATUS_MSK     (0xFFU << NXP_RCC_ICSCR_STATUS_POS)
#define NXP_RCC_ICSCR_CONFIG_POS     (16U)
#define NXP_RCC_ICSCR_CONFIG_MSK     (0xFFFFU << NXP_RCC_ICSCR_CONFIG_POS)
#define NXP_RCC_CFGR_EN_POS         (0U)
#define NXP_RCC_CFGR_EN_MSK         (0x1U << NXP_RCC_CFGR_EN_POS)
#define NXP_RCC_CFGR_RST_POS        (1U)
#define NXP_RCC_CFGR_RST_MSK        (0x1U << NXP_RCC_CFGR_RST_POS)
#define NXP_RCC_CFGR_IE_POS         (2U)
#define NXP_RCC_CFGR_IE_MSK         (0x1U << NXP_RCC_CFGR_IE_POS)
#define NXP_RCC_CFGR_BUSY_POS       (3U)
#define NXP_RCC_CFGR_BUSY_MSK       (0x1U << NXP_RCC_CFGR_BUSY_POS)
#define NXP_RCC_CFGR_MODE_POS       (4U)
#define NXP_RCC_CFGR_MODE_MSK       (0xFU << NXP_RCC_CFGR_MODE_POS)
#define NXP_RCC_CFGR_STATUS_POS     (8U)
#define NXP_RCC_CFGR_STATUS_MSK     (0xFFU << NXP_RCC_CFGR_STATUS_POS)
#define NXP_RCC_CFGR_CONFIG_POS     (16U)
#define NXP_RCC_CFGR_CONFIG_MSK     (0xFFFFU << NXP_RCC_CFGR_CONFIG_POS)
#define NXP_RCC_PLLCFGR_EN_POS         (0U)
#define NXP_RCC_PLLCFGR_EN_MSK         (0x1U << NXP_RCC_PLLCFGR_EN_POS)
#define NXP_RCC_PLLCFGR_RST_POS        (1U)
#define NXP_RCC_PLLCFGR_RST_MSK        (0x1U << NXP_RCC_PLLCFGR_RST_POS)
#define NXP_RCC_PLLCFGR_IE_POS         (2U)
#define NXP_RCC_PLLCFGR_IE_MSK         (0x1U << NXP_RCC_PLLCFGR_IE_POS)
#define NXP_RCC_PLLCFGR_BUSY_POS       (3U)
#define NXP_RCC_PLLCFGR_BUSY_MSK       (0x1U << NXP_RCC_PLLCFGR_BUSY_POS)
#define NXP_RCC_PLLCFGR_MODE_POS       (4U)
#define NXP_RCC_PLLCFGR_MODE_MSK       (0xFU << NXP_RCC_PLLCFGR_MODE_POS)
#define NXP_RCC_PLLCFGR_STATUS_POS     (8U)
#define NXP_RCC_PLLCFGR_STATUS_MSK     (0xFFU << NXP_RCC_PLLCFGR_STATUS_POS)
#define NXP_RCC_PLLCFGR_CONFIG_POS     (16U)
#define NXP_RCC_PLLCFGR_CONFIG_MSK     (0xFFFFU << NXP_RCC_PLLCFGR_CONFIG_POS)
#define NXP_RCC_PLLSAI1CFGR_EN_POS         (0U)
#define NXP_RCC_PLLSAI1CFGR_EN_MSK         (0x1U << NXP_RCC_PLLSAI1CFGR_EN_POS)
#define NXP_RCC_PLLSAI1CFGR_RST_POS        (1U)
#define NXP_RCC_PLLSAI1CFGR_RST_MSK        (0x1U << NXP_RCC_PLLSAI1CFGR_RST_POS)
#define NXP_RCC_PLLSAI1CFGR_IE_POS         (2U)
#define NXP_RCC_PLLSAI1CFGR_IE_MSK         (0x1U << NXP_RCC_PLLSAI1CFGR_IE_POS)
#define NXP_RCC_PLLSAI1CFGR_BUSY_POS       (3U)
#define NXP_RCC_PLLSAI1CFGR_BUSY_MSK       (0x1U << NXP_RCC_PLLSAI1CFGR_BUSY_POS)
#define NXP_RCC_PLLSAI1CFGR_MODE_POS       (4U)
#define NXP_RCC_PLLSAI1CFGR_MODE_MSK       (0xFU << NXP_RCC_PLLSAI1CFGR_MODE_POS)
#define NXP_RCC_PLLSAI1CFGR_STATUS_POS     (8U)
#define NXP_RCC_PLLSAI1CFGR_STATUS_MSK     (0xFFU << NXP_RCC_PLLSAI1CFGR_STATUS_POS)
#define NXP_RCC_PLLSAI1CFGR_CONFIG_POS     (16U)
#define NXP_RCC_PLLSAI1CFGR_CONFIG_MSK     (0xFFFFU << NXP_RCC_PLLSAI1CFGR_CONFIG_POS)
#define NXP_RCC_CIER_EN_POS         (0U)
#define NXP_RCC_CIER_EN_MSK         (0x1U << NXP_RCC_CIER_EN_POS)
#define NXP_RCC_CIER_RST_POS        (1U)
#define NXP_RCC_CIER_RST_MSK        (0x1U << NXP_RCC_CIER_RST_POS)
#define NXP_RCC_CIER_IE_POS         (2U)
#define NXP_RCC_CIER_IE_MSK         (0x1U << NXP_RCC_CIER_IE_POS)
#define NXP_RCC_CIER_BUSY_POS       (3U)
#define NXP_RCC_CIER_BUSY_MSK       (0x1U << NXP_RCC_CIER_BUSY_POS)
#define NXP_RCC_CIER_MODE_POS       (4U)
#define NXP_RCC_CIER_MODE_MSK       (0xFU << NXP_RCC_CIER_MODE_POS)
#define NXP_RCC_CIER_STATUS_POS     (8U)
#define NXP_RCC_CIER_STATUS_MSK     (0xFFU << NXP_RCC_CIER_STATUS_POS)
#define NXP_RCC_CIER_CONFIG_POS     (16U)
#define NXP_RCC_CIER_CONFIG_MSK     (0xFFFFU << NXP_RCC_CIER_CONFIG_POS)
#define NXP_RCC_CIFR_EN_POS         (0U)
#define NXP_RCC_CIFR_EN_MSK         (0x1U << NXP_RCC_CIFR_EN_POS)
#define NXP_RCC_CIFR_RST_POS        (1U)
#define NXP_RCC_CIFR_RST_MSK        (0x1U << NXP_RCC_CIFR_RST_POS)
#define NXP_RCC_CIFR_IE_POS         (2U)
#define NXP_RCC_CIFR_IE_MSK         (0x1U << NXP_RCC_CIFR_IE_POS)
#define NXP_RCC_CIFR_BUSY_POS       (3U)
#define NXP_RCC_CIFR_BUSY_MSK       (0x1U << NXP_RCC_CIFR_BUSY_POS)
#define NXP_RCC_CIFR_MODE_POS       (4U)
#define NXP_RCC_CIFR_MODE_MSK       (0xFU << NXP_RCC_CIFR_MODE_POS)
#define NXP_RCC_CIFR_STATUS_POS     (8U)
#define NXP_RCC_CIFR_STATUS_MSK     (0xFFU << NXP_RCC_CIFR_STATUS_POS)
#define NXP_RCC_CIFR_CONFIG_POS     (16U)
#define NXP_RCC_CIFR_CONFIG_MSK     (0xFFFFU << NXP_RCC_CIFR_CONFIG_POS)
#define NXP_RCC_CICR_EN_POS         (0U)
#define NXP_RCC_CICR_EN_MSK         (0x1U << NXP_RCC_CICR_EN_POS)
#define NXP_RCC_CICR_RST_POS        (1U)
#define NXP_RCC_CICR_RST_MSK        (0x1U << NXP_RCC_CICR_RST_POS)
#define NXP_RCC_CICR_IE_POS         (2U)
#define NXP_RCC_CICR_IE_MSK         (0x1U << NXP_RCC_CICR_IE_POS)
#define NXP_RCC_CICR_BUSY_POS       (3U)
#define NXP_RCC_CICR_BUSY_MSK       (0x1U << NXP_RCC_CICR_BUSY_POS)
#define NXP_RCC_CICR_MODE_POS       (4U)
#define NXP_RCC_CICR_MODE_MSK       (0xFU << NXP_RCC_CICR_MODE_POS)
#define NXP_RCC_CICR_STATUS_POS     (8U)
#define NXP_RCC_CICR_STATUS_MSK     (0xFFU << NXP_RCC_CICR_STATUS_POS)
#define NXP_RCC_CICR_CONFIG_POS     (16U)
#define NXP_RCC_CICR_CONFIG_MSK     (0xFFFFU << NXP_RCC_CICR_CONFIG_POS)
#define NXP_RCC_AHB1RSTR_EN_POS         (0U)
#define NXP_RCC_AHB1RSTR_EN_MSK         (0x1U << NXP_RCC_AHB1RSTR_EN_POS)
#define NXP_RCC_AHB1RSTR_RST_POS        (1U)
#define NXP_RCC_AHB1RSTR_RST_MSK        (0x1U << NXP_RCC_AHB1RSTR_RST_POS)
#define NXP_RCC_AHB1RSTR_IE_POS         (2U)
#define NXP_RCC_AHB1RSTR_IE_MSK         (0x1U << NXP_RCC_AHB1RSTR_IE_POS)
#define NXP_RCC_AHB1RSTR_BUSY_POS       (3U)
#define NXP_RCC_AHB1RSTR_BUSY_MSK       (0x1U << NXP_RCC_AHB1RSTR_BUSY_POS)
#define NXP_RCC_AHB1RSTR_MODE_POS       (4U)
#define NXP_RCC_AHB1RSTR_MODE_MSK       (0xFU << NXP_RCC_AHB1RSTR_MODE_POS)
#define NXP_RCC_AHB1RSTR_STATUS_POS     (8U)
#define NXP_RCC_AHB1RSTR_STATUS_MSK     (0xFFU << NXP_RCC_AHB1RSTR_STATUS_POS)
#define NXP_RCC_AHB1RSTR_CONFIG_POS     (16U)
#define NXP_RCC_AHB1RSTR_CONFIG_MSK     (0xFFFFU << NXP_RCC_AHB1RSTR_CONFIG_POS)
#define NXP_RCC_AHB2RSTR_EN_POS         (0U)
#define NXP_RCC_AHB2RSTR_EN_MSK         (0x1U << NXP_RCC_AHB2RSTR_EN_POS)
#define NXP_RCC_AHB2RSTR_RST_POS        (1U)
#define NXP_RCC_AHB2RSTR_RST_MSK        (0x1U << NXP_RCC_AHB2RSTR_RST_POS)
#define NXP_RCC_AHB2RSTR_IE_POS         (2U)
#define NXP_RCC_AHB2RSTR_IE_MSK         (0x1U << NXP_RCC_AHB2RSTR_IE_POS)
#define NXP_RCC_AHB2RSTR_BUSY_POS       (3U)
#define NXP_RCC_AHB2RSTR_BUSY_MSK       (0x1U << NXP_RCC_AHB2RSTR_BUSY_POS)
#define NXP_RCC_AHB2RSTR_MODE_POS       (4U)
#define NXP_RCC_AHB2RSTR_MODE_MSK       (0xFU << NXP_RCC_AHB2RSTR_MODE_POS)
#define NXP_RCC_AHB2RSTR_STATUS_POS     (8U)
#define NXP_RCC_AHB2RSTR_STATUS_MSK     (0xFFU << NXP_RCC_AHB2RSTR_STATUS_POS)
#define NXP_RCC_AHB2RSTR_CONFIG_POS     (16U)
#define NXP_RCC_AHB2RSTR_CONFIG_MSK     (0xFFFFU << NXP_RCC_AHB2RSTR_CONFIG_POS)
#define NXP_RCC_APB1RSTR1_EN_POS         (0U)
#define NXP_RCC_APB1RSTR1_EN_MSK         (0x1U << NXP_RCC_APB1RSTR1_EN_POS)
#define NXP_RCC_APB1RSTR1_RST_POS        (1U)
#define NXP_RCC_APB1RSTR1_RST_MSK        (0x1U << NXP_RCC_APB1RSTR1_RST_POS)
#define NXP_RCC_APB1RSTR1_IE_POS         (2U)
#define NXP_RCC_APB1RSTR1_IE_MSK         (0x1U << NXP_RCC_APB1RSTR1_IE_POS)
#define NXP_RCC_APB1RSTR1_BUSY_POS       (3U)
#define NXP_RCC_APB1RSTR1_BUSY_MSK       (0x1U << NXP_RCC_APB1RSTR1_BUSY_POS)
#define NXP_RCC_APB1RSTR1_MODE_POS       (4U)
#define NXP_RCC_APB1RSTR1_MODE_MSK       (0xFU << NXP_RCC_APB1RSTR1_MODE_POS)
#define NXP_RCC_APB1RSTR1_STATUS_POS     (8U)
#define NXP_RCC_APB1RSTR1_STATUS_MSK     (0xFFU << NXP_RCC_APB1RSTR1_STATUS_POS)
#define NXP_RCC_APB1RSTR1_CONFIG_POS     (16U)
#define NXP_RCC_APB1RSTR1_CONFIG_MSK     (0xFFFFU << NXP_RCC_APB1RSTR1_CONFIG_POS)
#define NXP_RCC_APB2RSTR_EN_POS         (0U)
#define NXP_RCC_APB2RSTR_EN_MSK         (0x1U << NXP_RCC_APB2RSTR_EN_POS)
#define NXP_RCC_APB2RSTR_RST_POS        (1U)
#define NXP_RCC_APB2RSTR_RST_MSK        (0x1U << NXP_RCC_APB2RSTR_RST_POS)
#define NXP_RCC_APB2RSTR_IE_POS         (2U)
#define NXP_RCC_APB2RSTR_IE_MSK         (0x1U << NXP_RCC_APB2RSTR_IE_POS)
#define NXP_RCC_APB2RSTR_BUSY_POS       (3U)
#define NXP_RCC_APB2RSTR_BUSY_MSK       (0x1U << NXP_RCC_APB2RSTR_BUSY_POS)
#define NXP_RCC_APB2RSTR_MODE_POS       (4U)
#define NXP_RCC_APB2RSTR_MODE_MSK       (0xFU << NXP_RCC_APB2RSTR_MODE_POS)
#define NXP_RCC_APB2RSTR_STATUS_POS     (8U)
#define NXP_RCC_APB2RSTR_STATUS_MSK     (0xFFU << NXP_RCC_APB2RSTR_STATUS_POS)
#define NXP_RCC_APB2RSTR_CONFIG_POS     (16U)
#define NXP_RCC_APB2RSTR_CONFIG_MSK     (0xFFFFU << NXP_RCC_APB2RSTR_CONFIG_POS)

/* Hardware Base Addresses */
#define NXP_RCC1_BASE_ADDR    ((uint32_t)0x40007400UL)
#define NXP_RCC1              ((hal_nxp_rcc_reg_map_t *)NXP_RCC1_BASE_ADDR)

/* API Declarations */
bool hal_nxp_rcc_init(uint8_t instance_id, uint32_t flags);
bool hal_nxp_rcc_deinit(uint8_t instance_id);
bool hal_nxp_rcc_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_nxp_rcc_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_nxp_rcc_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_nxp_rcc_get_status(uint8_t instance_id);
void hal_nxp_rcc_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_NXP_RCC_REGISTERS_H */