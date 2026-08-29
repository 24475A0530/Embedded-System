/**
 * @file hal_nxp_dac_registers.h
 * @brief Peripheral Register Definitions for NXP_DAC (NXP 12-Bit Digital-to-Analog Audio & Signal Converter).
 */

#ifndef OPENEDGE_HAL_NXP_DAC_REGISTERS_H
#define OPENEDGE_HAL_NXP_DAC_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t CR; /**< CR offset register */
    volatile uint32_t SWTRGR; /**< SWTRGR offset register */
    volatile uint32_t DHR12R1; /**< DHR12R1 offset register */
    volatile uint32_t DHR12L1; /**< DHR12L1 offset register */
    volatile uint32_t DHR8R1; /**< DHR8R1 offset register */
    volatile uint32_t DHR12R2; /**< DHR12R2 offset register */
    volatile uint32_t DHR12L2; /**< DHR12L2 offset register */
    volatile uint32_t DHR8R2; /**< DHR8R2 offset register */
    volatile uint32_t DHR12RD; /**< DHR12RD offset register */
    volatile uint32_t DHR12LD; /**< DHR12LD offset register */
    volatile uint32_t DHR8RD; /**< DHR8RD offset register */
    volatile uint32_t DOR1; /**< DOR1 offset register */
    volatile uint32_t DOR2; /**< DOR2 offset register */
    volatile uint32_t SR; /**< SR offset register */
} hal_nxp_dac_reg_map_t;

/* Register Bitfields & Control Masks */
#define NXP_DAC_CR_EN_POS         (0U)
#define NXP_DAC_CR_EN_MSK         (0x1U << NXP_DAC_CR_EN_POS)
#define NXP_DAC_CR_RST_POS        (1U)
#define NXP_DAC_CR_RST_MSK        (0x1U << NXP_DAC_CR_RST_POS)
#define NXP_DAC_CR_IE_POS         (2U)
#define NXP_DAC_CR_IE_MSK         (0x1U << NXP_DAC_CR_IE_POS)
#define NXP_DAC_CR_BUSY_POS       (3U)
#define NXP_DAC_CR_BUSY_MSK       (0x1U << NXP_DAC_CR_BUSY_POS)
#define NXP_DAC_CR_MODE_POS       (4U)
#define NXP_DAC_CR_MODE_MSK       (0xFU << NXP_DAC_CR_MODE_POS)
#define NXP_DAC_CR_STATUS_POS     (8U)
#define NXP_DAC_CR_STATUS_MSK     (0xFFU << NXP_DAC_CR_STATUS_POS)
#define NXP_DAC_CR_CONFIG_POS     (16U)
#define NXP_DAC_CR_CONFIG_MSK     (0xFFFFU << NXP_DAC_CR_CONFIG_POS)
#define NXP_DAC_SWTRGR_EN_POS         (0U)
#define NXP_DAC_SWTRGR_EN_MSK         (0x1U << NXP_DAC_SWTRGR_EN_POS)
#define NXP_DAC_SWTRGR_RST_POS        (1U)
#define NXP_DAC_SWTRGR_RST_MSK        (0x1U << NXP_DAC_SWTRGR_RST_POS)
#define NXP_DAC_SWTRGR_IE_POS         (2U)
#define NXP_DAC_SWTRGR_IE_MSK         (0x1U << NXP_DAC_SWTRGR_IE_POS)
#define NXP_DAC_SWTRGR_BUSY_POS       (3U)
#define NXP_DAC_SWTRGR_BUSY_MSK       (0x1U << NXP_DAC_SWTRGR_BUSY_POS)
#define NXP_DAC_SWTRGR_MODE_POS       (4U)
#define NXP_DAC_SWTRGR_MODE_MSK       (0xFU << NXP_DAC_SWTRGR_MODE_POS)
#define NXP_DAC_SWTRGR_STATUS_POS     (8U)
#define NXP_DAC_SWTRGR_STATUS_MSK     (0xFFU << NXP_DAC_SWTRGR_STATUS_POS)
#define NXP_DAC_SWTRGR_CONFIG_POS     (16U)
#define NXP_DAC_SWTRGR_CONFIG_MSK     (0xFFFFU << NXP_DAC_SWTRGR_CONFIG_POS)
#define NXP_DAC_DHR12R1_EN_POS         (0U)
#define NXP_DAC_DHR12R1_EN_MSK         (0x1U << NXP_DAC_DHR12R1_EN_POS)
#define NXP_DAC_DHR12R1_RST_POS        (1U)
#define NXP_DAC_DHR12R1_RST_MSK        (0x1U << NXP_DAC_DHR12R1_RST_POS)
#define NXP_DAC_DHR12R1_IE_POS         (2U)
#define NXP_DAC_DHR12R1_IE_MSK         (0x1U << NXP_DAC_DHR12R1_IE_POS)
#define NXP_DAC_DHR12R1_BUSY_POS       (3U)
#define NXP_DAC_DHR12R1_BUSY_MSK       (0x1U << NXP_DAC_DHR12R1_BUSY_POS)
#define NXP_DAC_DHR12R1_MODE_POS       (4U)
#define NXP_DAC_DHR12R1_MODE_MSK       (0xFU << NXP_DAC_DHR12R1_MODE_POS)
#define NXP_DAC_DHR12R1_STATUS_POS     (8U)
#define NXP_DAC_DHR12R1_STATUS_MSK     (0xFFU << NXP_DAC_DHR12R1_STATUS_POS)
#define NXP_DAC_DHR12R1_CONFIG_POS     (16U)
#define NXP_DAC_DHR12R1_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR12R1_CONFIG_POS)
#define NXP_DAC_DHR12L1_EN_POS         (0U)
#define NXP_DAC_DHR12L1_EN_MSK         (0x1U << NXP_DAC_DHR12L1_EN_POS)
#define NXP_DAC_DHR12L1_RST_POS        (1U)
#define NXP_DAC_DHR12L1_RST_MSK        (0x1U << NXP_DAC_DHR12L1_RST_POS)
#define NXP_DAC_DHR12L1_IE_POS         (2U)
#define NXP_DAC_DHR12L1_IE_MSK         (0x1U << NXP_DAC_DHR12L1_IE_POS)
#define NXP_DAC_DHR12L1_BUSY_POS       (3U)
#define NXP_DAC_DHR12L1_BUSY_MSK       (0x1U << NXP_DAC_DHR12L1_BUSY_POS)
#define NXP_DAC_DHR12L1_MODE_POS       (4U)
#define NXP_DAC_DHR12L1_MODE_MSK       (0xFU << NXP_DAC_DHR12L1_MODE_POS)
#define NXP_DAC_DHR12L1_STATUS_POS     (8U)
#define NXP_DAC_DHR12L1_STATUS_MSK     (0xFFU << NXP_DAC_DHR12L1_STATUS_POS)
#define NXP_DAC_DHR12L1_CONFIG_POS     (16U)
#define NXP_DAC_DHR12L1_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR12L1_CONFIG_POS)
#define NXP_DAC_DHR8R1_EN_POS         (0U)
#define NXP_DAC_DHR8R1_EN_MSK         (0x1U << NXP_DAC_DHR8R1_EN_POS)
#define NXP_DAC_DHR8R1_RST_POS        (1U)
#define NXP_DAC_DHR8R1_RST_MSK        (0x1U << NXP_DAC_DHR8R1_RST_POS)
#define NXP_DAC_DHR8R1_IE_POS         (2U)
#define NXP_DAC_DHR8R1_IE_MSK         (0x1U << NXP_DAC_DHR8R1_IE_POS)
#define NXP_DAC_DHR8R1_BUSY_POS       (3U)
#define NXP_DAC_DHR8R1_BUSY_MSK       (0x1U << NXP_DAC_DHR8R1_BUSY_POS)
#define NXP_DAC_DHR8R1_MODE_POS       (4U)
#define NXP_DAC_DHR8R1_MODE_MSK       (0xFU << NXP_DAC_DHR8R1_MODE_POS)
#define NXP_DAC_DHR8R1_STATUS_POS     (8U)
#define NXP_DAC_DHR8R1_STATUS_MSK     (0xFFU << NXP_DAC_DHR8R1_STATUS_POS)
#define NXP_DAC_DHR8R1_CONFIG_POS     (16U)
#define NXP_DAC_DHR8R1_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR8R1_CONFIG_POS)
#define NXP_DAC_DHR12R2_EN_POS         (0U)
#define NXP_DAC_DHR12R2_EN_MSK         (0x1U << NXP_DAC_DHR12R2_EN_POS)
#define NXP_DAC_DHR12R2_RST_POS        (1U)
#define NXP_DAC_DHR12R2_RST_MSK        (0x1U << NXP_DAC_DHR12R2_RST_POS)
#define NXP_DAC_DHR12R2_IE_POS         (2U)
#define NXP_DAC_DHR12R2_IE_MSK         (0x1U << NXP_DAC_DHR12R2_IE_POS)
#define NXP_DAC_DHR12R2_BUSY_POS       (3U)
#define NXP_DAC_DHR12R2_BUSY_MSK       (0x1U << NXP_DAC_DHR12R2_BUSY_POS)
#define NXP_DAC_DHR12R2_MODE_POS       (4U)
#define NXP_DAC_DHR12R2_MODE_MSK       (0xFU << NXP_DAC_DHR12R2_MODE_POS)
#define NXP_DAC_DHR12R2_STATUS_POS     (8U)
#define NXP_DAC_DHR12R2_STATUS_MSK     (0xFFU << NXP_DAC_DHR12R2_STATUS_POS)
#define NXP_DAC_DHR12R2_CONFIG_POS     (16U)
#define NXP_DAC_DHR12R2_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR12R2_CONFIG_POS)
#define NXP_DAC_DHR12L2_EN_POS         (0U)
#define NXP_DAC_DHR12L2_EN_MSK         (0x1U << NXP_DAC_DHR12L2_EN_POS)
#define NXP_DAC_DHR12L2_RST_POS        (1U)
#define NXP_DAC_DHR12L2_RST_MSK        (0x1U << NXP_DAC_DHR12L2_RST_POS)
#define NXP_DAC_DHR12L2_IE_POS         (2U)
#define NXP_DAC_DHR12L2_IE_MSK         (0x1U << NXP_DAC_DHR12L2_IE_POS)
#define NXP_DAC_DHR12L2_BUSY_POS       (3U)
#define NXP_DAC_DHR12L2_BUSY_MSK       (0x1U << NXP_DAC_DHR12L2_BUSY_POS)
#define NXP_DAC_DHR12L2_MODE_POS       (4U)
#define NXP_DAC_DHR12L2_MODE_MSK       (0xFU << NXP_DAC_DHR12L2_MODE_POS)
#define NXP_DAC_DHR12L2_STATUS_POS     (8U)
#define NXP_DAC_DHR12L2_STATUS_MSK     (0xFFU << NXP_DAC_DHR12L2_STATUS_POS)
#define NXP_DAC_DHR12L2_CONFIG_POS     (16U)
#define NXP_DAC_DHR12L2_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR12L2_CONFIG_POS)
#define NXP_DAC_DHR8R2_EN_POS         (0U)
#define NXP_DAC_DHR8R2_EN_MSK         (0x1U << NXP_DAC_DHR8R2_EN_POS)
#define NXP_DAC_DHR8R2_RST_POS        (1U)
#define NXP_DAC_DHR8R2_RST_MSK        (0x1U << NXP_DAC_DHR8R2_RST_POS)
#define NXP_DAC_DHR8R2_IE_POS         (2U)
#define NXP_DAC_DHR8R2_IE_MSK         (0x1U << NXP_DAC_DHR8R2_IE_POS)
#define NXP_DAC_DHR8R2_BUSY_POS       (3U)
#define NXP_DAC_DHR8R2_BUSY_MSK       (0x1U << NXP_DAC_DHR8R2_BUSY_POS)
#define NXP_DAC_DHR8R2_MODE_POS       (4U)
#define NXP_DAC_DHR8R2_MODE_MSK       (0xFU << NXP_DAC_DHR8R2_MODE_POS)
#define NXP_DAC_DHR8R2_STATUS_POS     (8U)
#define NXP_DAC_DHR8R2_STATUS_MSK     (0xFFU << NXP_DAC_DHR8R2_STATUS_POS)
#define NXP_DAC_DHR8R2_CONFIG_POS     (16U)
#define NXP_DAC_DHR8R2_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR8R2_CONFIG_POS)
#define NXP_DAC_DHR12RD_EN_POS         (0U)
#define NXP_DAC_DHR12RD_EN_MSK         (0x1U << NXP_DAC_DHR12RD_EN_POS)
#define NXP_DAC_DHR12RD_RST_POS        (1U)
#define NXP_DAC_DHR12RD_RST_MSK        (0x1U << NXP_DAC_DHR12RD_RST_POS)
#define NXP_DAC_DHR12RD_IE_POS         (2U)
#define NXP_DAC_DHR12RD_IE_MSK         (0x1U << NXP_DAC_DHR12RD_IE_POS)
#define NXP_DAC_DHR12RD_BUSY_POS       (3U)
#define NXP_DAC_DHR12RD_BUSY_MSK       (0x1U << NXP_DAC_DHR12RD_BUSY_POS)
#define NXP_DAC_DHR12RD_MODE_POS       (4U)
#define NXP_DAC_DHR12RD_MODE_MSK       (0xFU << NXP_DAC_DHR12RD_MODE_POS)
#define NXP_DAC_DHR12RD_STATUS_POS     (8U)
#define NXP_DAC_DHR12RD_STATUS_MSK     (0xFFU << NXP_DAC_DHR12RD_STATUS_POS)
#define NXP_DAC_DHR12RD_CONFIG_POS     (16U)
#define NXP_DAC_DHR12RD_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR12RD_CONFIG_POS)
#define NXP_DAC_DHR12LD_EN_POS         (0U)
#define NXP_DAC_DHR12LD_EN_MSK         (0x1U << NXP_DAC_DHR12LD_EN_POS)
#define NXP_DAC_DHR12LD_RST_POS        (1U)
#define NXP_DAC_DHR12LD_RST_MSK        (0x1U << NXP_DAC_DHR12LD_RST_POS)
#define NXP_DAC_DHR12LD_IE_POS         (2U)
#define NXP_DAC_DHR12LD_IE_MSK         (0x1U << NXP_DAC_DHR12LD_IE_POS)
#define NXP_DAC_DHR12LD_BUSY_POS       (3U)
#define NXP_DAC_DHR12LD_BUSY_MSK       (0x1U << NXP_DAC_DHR12LD_BUSY_POS)
#define NXP_DAC_DHR12LD_MODE_POS       (4U)
#define NXP_DAC_DHR12LD_MODE_MSK       (0xFU << NXP_DAC_DHR12LD_MODE_POS)
#define NXP_DAC_DHR12LD_STATUS_POS     (8U)
#define NXP_DAC_DHR12LD_STATUS_MSK     (0xFFU << NXP_DAC_DHR12LD_STATUS_POS)
#define NXP_DAC_DHR12LD_CONFIG_POS     (16U)
#define NXP_DAC_DHR12LD_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR12LD_CONFIG_POS)
#define NXP_DAC_DHR8RD_EN_POS         (0U)
#define NXP_DAC_DHR8RD_EN_MSK         (0x1U << NXP_DAC_DHR8RD_EN_POS)
#define NXP_DAC_DHR8RD_RST_POS        (1U)
#define NXP_DAC_DHR8RD_RST_MSK        (0x1U << NXP_DAC_DHR8RD_RST_POS)
#define NXP_DAC_DHR8RD_IE_POS         (2U)
#define NXP_DAC_DHR8RD_IE_MSK         (0x1U << NXP_DAC_DHR8RD_IE_POS)
#define NXP_DAC_DHR8RD_BUSY_POS       (3U)
#define NXP_DAC_DHR8RD_BUSY_MSK       (0x1U << NXP_DAC_DHR8RD_BUSY_POS)
#define NXP_DAC_DHR8RD_MODE_POS       (4U)
#define NXP_DAC_DHR8RD_MODE_MSK       (0xFU << NXP_DAC_DHR8RD_MODE_POS)
#define NXP_DAC_DHR8RD_STATUS_POS     (8U)
#define NXP_DAC_DHR8RD_STATUS_MSK     (0xFFU << NXP_DAC_DHR8RD_STATUS_POS)
#define NXP_DAC_DHR8RD_CONFIG_POS     (16U)
#define NXP_DAC_DHR8RD_CONFIG_MSK     (0xFFFFU << NXP_DAC_DHR8RD_CONFIG_POS)
#define NXP_DAC_DOR1_EN_POS         (0U)
#define NXP_DAC_DOR1_EN_MSK         (0x1U << NXP_DAC_DOR1_EN_POS)
#define NXP_DAC_DOR1_RST_POS        (1U)
#define NXP_DAC_DOR1_RST_MSK        (0x1U << NXP_DAC_DOR1_RST_POS)
#define NXP_DAC_DOR1_IE_POS         (2U)
#define NXP_DAC_DOR1_IE_MSK         (0x1U << NXP_DAC_DOR1_IE_POS)
#define NXP_DAC_DOR1_BUSY_POS       (3U)
#define NXP_DAC_DOR1_BUSY_MSK       (0x1U << NXP_DAC_DOR1_BUSY_POS)
#define NXP_DAC_DOR1_MODE_POS       (4U)
#define NXP_DAC_DOR1_MODE_MSK       (0xFU << NXP_DAC_DOR1_MODE_POS)
#define NXP_DAC_DOR1_STATUS_POS     (8U)
#define NXP_DAC_DOR1_STATUS_MSK     (0xFFU << NXP_DAC_DOR1_STATUS_POS)
#define NXP_DAC_DOR1_CONFIG_POS     (16U)
#define NXP_DAC_DOR1_CONFIG_MSK     (0xFFFFU << NXP_DAC_DOR1_CONFIG_POS)
#define NXP_DAC_DOR2_EN_POS         (0U)
#define NXP_DAC_DOR2_EN_MSK         (0x1U << NXP_DAC_DOR2_EN_POS)
#define NXP_DAC_DOR2_RST_POS        (1U)
#define NXP_DAC_DOR2_RST_MSK        (0x1U << NXP_DAC_DOR2_RST_POS)
#define NXP_DAC_DOR2_IE_POS         (2U)
#define NXP_DAC_DOR2_IE_MSK         (0x1U << NXP_DAC_DOR2_IE_POS)
#define NXP_DAC_DOR2_BUSY_POS       (3U)
#define NXP_DAC_DOR2_BUSY_MSK       (0x1U << NXP_DAC_DOR2_BUSY_POS)
#define NXP_DAC_DOR2_MODE_POS       (4U)
#define NXP_DAC_DOR2_MODE_MSK       (0xFU << NXP_DAC_DOR2_MODE_POS)
#define NXP_DAC_DOR2_STATUS_POS     (8U)
#define NXP_DAC_DOR2_STATUS_MSK     (0xFFU << NXP_DAC_DOR2_STATUS_POS)
#define NXP_DAC_DOR2_CONFIG_POS     (16U)
#define NXP_DAC_DOR2_CONFIG_MSK     (0xFFFFU << NXP_DAC_DOR2_CONFIG_POS)
#define NXP_DAC_SR_EN_POS         (0U)
#define NXP_DAC_SR_EN_MSK         (0x1U << NXP_DAC_SR_EN_POS)
#define NXP_DAC_SR_RST_POS        (1U)
#define NXP_DAC_SR_RST_MSK        (0x1U << NXP_DAC_SR_RST_POS)
#define NXP_DAC_SR_IE_POS         (2U)
#define NXP_DAC_SR_IE_MSK         (0x1U << NXP_DAC_SR_IE_POS)
#define NXP_DAC_SR_BUSY_POS       (3U)
#define NXP_DAC_SR_BUSY_MSK       (0x1U << NXP_DAC_SR_BUSY_POS)
#define NXP_DAC_SR_MODE_POS       (4U)
#define NXP_DAC_SR_MODE_MSK       (0xFU << NXP_DAC_SR_MODE_POS)
#define NXP_DAC_SR_STATUS_POS     (8U)
#define NXP_DAC_SR_STATUS_MSK     (0xFFU << NXP_DAC_SR_STATUS_POS)
#define NXP_DAC_SR_CONFIG_POS     (16U)
#define NXP_DAC_SR_CONFIG_MSK     (0xFFFFU << NXP_DAC_SR_CONFIG_POS)

/* Hardware Base Addresses */
#define NXP_DAC1_BASE_ADDR    ((uint32_t)0x40007400UL)
#define NXP_DAC1              ((hal_nxp_dac_reg_map_t *)NXP_DAC1_BASE_ADDR)
#define NXP_DAC2_BASE_ADDR    ((uint32_t)0x40007800UL)
#define NXP_DAC2              ((hal_nxp_dac_reg_map_t *)NXP_DAC2_BASE_ADDR)

/* API Declarations */
bool hal_nxp_dac_init(uint8_t instance_id, uint32_t flags);
bool hal_nxp_dac_deinit(uint8_t instance_id);
bool hal_nxp_dac_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_nxp_dac_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_nxp_dac_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_nxp_dac_get_status(uint8_t instance_id);
void hal_nxp_dac_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_NXP_DAC_REGISTERS_H */