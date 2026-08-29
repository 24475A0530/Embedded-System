/**
 * @file hal_nxp_flash_registers.h
 * @brief Peripheral Register Definitions for NXP_FLASH (NXP Dual-Bank Non-Volatile Flash Controller).
 */

#ifndef OPENEDGE_HAL_NXP_FLASH_REGISTERS_H
#define OPENEDGE_HAL_NXP_FLASH_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t ACR; /**< ACR offset register */
    volatile uint32_t PECR; /**< PECR offset register */
    volatile uint32_t PDKEYR; /**< PDKEYR offset register */
    volatile uint32_t PEKEYR; /**< PEKEYR offset register */
    volatile uint32_t PRGKEYR; /**< PRGKEYR offset register */
    volatile uint32_t OPTKEYR; /**< OPTKEYR offset register */
    volatile uint32_t SR; /**< SR offset register */
    volatile uint32_t CR; /**< CR offset register */
    volatile uint32_t OPTCR; /**< OPTCR offset register */
    volatile uint32_t WRPR; /**< WRPR offset register */
} hal_nxp_flash_reg_map_t;

/* Register Bitfields & Control Masks */
#define NXP_FLASH_ACR_EN_POS         (0U)
#define NXP_FLASH_ACR_EN_MSK         (0x1U << NXP_FLASH_ACR_EN_POS)
#define NXP_FLASH_ACR_RST_POS        (1U)
#define NXP_FLASH_ACR_RST_MSK        (0x1U << NXP_FLASH_ACR_RST_POS)
#define NXP_FLASH_ACR_IE_POS         (2U)
#define NXP_FLASH_ACR_IE_MSK         (0x1U << NXP_FLASH_ACR_IE_POS)
#define NXP_FLASH_ACR_BUSY_POS       (3U)
#define NXP_FLASH_ACR_BUSY_MSK       (0x1U << NXP_FLASH_ACR_BUSY_POS)
#define NXP_FLASH_ACR_MODE_POS       (4U)
#define NXP_FLASH_ACR_MODE_MSK       (0xFU << NXP_FLASH_ACR_MODE_POS)
#define NXP_FLASH_ACR_STATUS_POS     (8U)
#define NXP_FLASH_ACR_STATUS_MSK     (0xFFU << NXP_FLASH_ACR_STATUS_POS)
#define NXP_FLASH_ACR_CONFIG_POS     (16U)
#define NXP_FLASH_ACR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_ACR_CONFIG_POS)
#define NXP_FLASH_PECR_EN_POS         (0U)
#define NXP_FLASH_PECR_EN_MSK         (0x1U << NXP_FLASH_PECR_EN_POS)
#define NXP_FLASH_PECR_RST_POS        (1U)
#define NXP_FLASH_PECR_RST_MSK        (0x1U << NXP_FLASH_PECR_RST_POS)
#define NXP_FLASH_PECR_IE_POS         (2U)
#define NXP_FLASH_PECR_IE_MSK         (0x1U << NXP_FLASH_PECR_IE_POS)
#define NXP_FLASH_PECR_BUSY_POS       (3U)
#define NXP_FLASH_PECR_BUSY_MSK       (0x1U << NXP_FLASH_PECR_BUSY_POS)
#define NXP_FLASH_PECR_MODE_POS       (4U)
#define NXP_FLASH_PECR_MODE_MSK       (0xFU << NXP_FLASH_PECR_MODE_POS)
#define NXP_FLASH_PECR_STATUS_POS     (8U)
#define NXP_FLASH_PECR_STATUS_MSK     (0xFFU << NXP_FLASH_PECR_STATUS_POS)
#define NXP_FLASH_PECR_CONFIG_POS     (16U)
#define NXP_FLASH_PECR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_PECR_CONFIG_POS)
#define NXP_FLASH_PDKEYR_EN_POS         (0U)
#define NXP_FLASH_PDKEYR_EN_MSK         (0x1U << NXP_FLASH_PDKEYR_EN_POS)
#define NXP_FLASH_PDKEYR_RST_POS        (1U)
#define NXP_FLASH_PDKEYR_RST_MSK        (0x1U << NXP_FLASH_PDKEYR_RST_POS)
#define NXP_FLASH_PDKEYR_IE_POS         (2U)
#define NXP_FLASH_PDKEYR_IE_MSK         (0x1U << NXP_FLASH_PDKEYR_IE_POS)
#define NXP_FLASH_PDKEYR_BUSY_POS       (3U)
#define NXP_FLASH_PDKEYR_BUSY_MSK       (0x1U << NXP_FLASH_PDKEYR_BUSY_POS)
#define NXP_FLASH_PDKEYR_MODE_POS       (4U)
#define NXP_FLASH_PDKEYR_MODE_MSK       (0xFU << NXP_FLASH_PDKEYR_MODE_POS)
#define NXP_FLASH_PDKEYR_STATUS_POS     (8U)
#define NXP_FLASH_PDKEYR_STATUS_MSK     (0xFFU << NXP_FLASH_PDKEYR_STATUS_POS)
#define NXP_FLASH_PDKEYR_CONFIG_POS     (16U)
#define NXP_FLASH_PDKEYR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_PDKEYR_CONFIG_POS)
#define NXP_FLASH_PEKEYR_EN_POS         (0U)
#define NXP_FLASH_PEKEYR_EN_MSK         (0x1U << NXP_FLASH_PEKEYR_EN_POS)
#define NXP_FLASH_PEKEYR_RST_POS        (1U)
#define NXP_FLASH_PEKEYR_RST_MSK        (0x1U << NXP_FLASH_PEKEYR_RST_POS)
#define NXP_FLASH_PEKEYR_IE_POS         (2U)
#define NXP_FLASH_PEKEYR_IE_MSK         (0x1U << NXP_FLASH_PEKEYR_IE_POS)
#define NXP_FLASH_PEKEYR_BUSY_POS       (3U)
#define NXP_FLASH_PEKEYR_BUSY_MSK       (0x1U << NXP_FLASH_PEKEYR_BUSY_POS)
#define NXP_FLASH_PEKEYR_MODE_POS       (4U)
#define NXP_FLASH_PEKEYR_MODE_MSK       (0xFU << NXP_FLASH_PEKEYR_MODE_POS)
#define NXP_FLASH_PEKEYR_STATUS_POS     (8U)
#define NXP_FLASH_PEKEYR_STATUS_MSK     (0xFFU << NXP_FLASH_PEKEYR_STATUS_POS)
#define NXP_FLASH_PEKEYR_CONFIG_POS     (16U)
#define NXP_FLASH_PEKEYR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_PEKEYR_CONFIG_POS)
#define NXP_FLASH_PRGKEYR_EN_POS         (0U)
#define NXP_FLASH_PRGKEYR_EN_MSK         (0x1U << NXP_FLASH_PRGKEYR_EN_POS)
#define NXP_FLASH_PRGKEYR_RST_POS        (1U)
#define NXP_FLASH_PRGKEYR_RST_MSK        (0x1U << NXP_FLASH_PRGKEYR_RST_POS)
#define NXP_FLASH_PRGKEYR_IE_POS         (2U)
#define NXP_FLASH_PRGKEYR_IE_MSK         (0x1U << NXP_FLASH_PRGKEYR_IE_POS)
#define NXP_FLASH_PRGKEYR_BUSY_POS       (3U)
#define NXP_FLASH_PRGKEYR_BUSY_MSK       (0x1U << NXP_FLASH_PRGKEYR_BUSY_POS)
#define NXP_FLASH_PRGKEYR_MODE_POS       (4U)
#define NXP_FLASH_PRGKEYR_MODE_MSK       (0xFU << NXP_FLASH_PRGKEYR_MODE_POS)
#define NXP_FLASH_PRGKEYR_STATUS_POS     (8U)
#define NXP_FLASH_PRGKEYR_STATUS_MSK     (0xFFU << NXP_FLASH_PRGKEYR_STATUS_POS)
#define NXP_FLASH_PRGKEYR_CONFIG_POS     (16U)
#define NXP_FLASH_PRGKEYR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_PRGKEYR_CONFIG_POS)
#define NXP_FLASH_OPTKEYR_EN_POS         (0U)
#define NXP_FLASH_OPTKEYR_EN_MSK         (0x1U << NXP_FLASH_OPTKEYR_EN_POS)
#define NXP_FLASH_OPTKEYR_RST_POS        (1U)
#define NXP_FLASH_OPTKEYR_RST_MSK        (0x1U << NXP_FLASH_OPTKEYR_RST_POS)
#define NXP_FLASH_OPTKEYR_IE_POS         (2U)
#define NXP_FLASH_OPTKEYR_IE_MSK         (0x1U << NXP_FLASH_OPTKEYR_IE_POS)
#define NXP_FLASH_OPTKEYR_BUSY_POS       (3U)
#define NXP_FLASH_OPTKEYR_BUSY_MSK       (0x1U << NXP_FLASH_OPTKEYR_BUSY_POS)
#define NXP_FLASH_OPTKEYR_MODE_POS       (4U)
#define NXP_FLASH_OPTKEYR_MODE_MSK       (0xFU << NXP_FLASH_OPTKEYR_MODE_POS)
#define NXP_FLASH_OPTKEYR_STATUS_POS     (8U)
#define NXP_FLASH_OPTKEYR_STATUS_MSK     (0xFFU << NXP_FLASH_OPTKEYR_STATUS_POS)
#define NXP_FLASH_OPTKEYR_CONFIG_POS     (16U)
#define NXP_FLASH_OPTKEYR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_OPTKEYR_CONFIG_POS)
#define NXP_FLASH_SR_EN_POS         (0U)
#define NXP_FLASH_SR_EN_MSK         (0x1U << NXP_FLASH_SR_EN_POS)
#define NXP_FLASH_SR_RST_POS        (1U)
#define NXP_FLASH_SR_RST_MSK        (0x1U << NXP_FLASH_SR_RST_POS)
#define NXP_FLASH_SR_IE_POS         (2U)
#define NXP_FLASH_SR_IE_MSK         (0x1U << NXP_FLASH_SR_IE_POS)
#define NXP_FLASH_SR_BUSY_POS       (3U)
#define NXP_FLASH_SR_BUSY_MSK       (0x1U << NXP_FLASH_SR_BUSY_POS)
#define NXP_FLASH_SR_MODE_POS       (4U)
#define NXP_FLASH_SR_MODE_MSK       (0xFU << NXP_FLASH_SR_MODE_POS)
#define NXP_FLASH_SR_STATUS_POS     (8U)
#define NXP_FLASH_SR_STATUS_MSK     (0xFFU << NXP_FLASH_SR_STATUS_POS)
#define NXP_FLASH_SR_CONFIG_POS     (16U)
#define NXP_FLASH_SR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_SR_CONFIG_POS)
#define NXP_FLASH_CR_EN_POS         (0U)
#define NXP_FLASH_CR_EN_MSK         (0x1U << NXP_FLASH_CR_EN_POS)
#define NXP_FLASH_CR_RST_POS        (1U)
#define NXP_FLASH_CR_RST_MSK        (0x1U << NXP_FLASH_CR_RST_POS)
#define NXP_FLASH_CR_IE_POS         (2U)
#define NXP_FLASH_CR_IE_MSK         (0x1U << NXP_FLASH_CR_IE_POS)
#define NXP_FLASH_CR_BUSY_POS       (3U)
#define NXP_FLASH_CR_BUSY_MSK       (0x1U << NXP_FLASH_CR_BUSY_POS)
#define NXP_FLASH_CR_MODE_POS       (4U)
#define NXP_FLASH_CR_MODE_MSK       (0xFU << NXP_FLASH_CR_MODE_POS)
#define NXP_FLASH_CR_STATUS_POS     (8U)
#define NXP_FLASH_CR_STATUS_MSK     (0xFFU << NXP_FLASH_CR_STATUS_POS)
#define NXP_FLASH_CR_CONFIG_POS     (16U)
#define NXP_FLASH_CR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_CR_CONFIG_POS)
#define NXP_FLASH_OPTCR_EN_POS         (0U)
#define NXP_FLASH_OPTCR_EN_MSK         (0x1U << NXP_FLASH_OPTCR_EN_POS)
#define NXP_FLASH_OPTCR_RST_POS        (1U)
#define NXP_FLASH_OPTCR_RST_MSK        (0x1U << NXP_FLASH_OPTCR_RST_POS)
#define NXP_FLASH_OPTCR_IE_POS         (2U)
#define NXP_FLASH_OPTCR_IE_MSK         (0x1U << NXP_FLASH_OPTCR_IE_POS)
#define NXP_FLASH_OPTCR_BUSY_POS       (3U)
#define NXP_FLASH_OPTCR_BUSY_MSK       (0x1U << NXP_FLASH_OPTCR_BUSY_POS)
#define NXP_FLASH_OPTCR_MODE_POS       (4U)
#define NXP_FLASH_OPTCR_MODE_MSK       (0xFU << NXP_FLASH_OPTCR_MODE_POS)
#define NXP_FLASH_OPTCR_STATUS_POS     (8U)
#define NXP_FLASH_OPTCR_STATUS_MSK     (0xFFU << NXP_FLASH_OPTCR_STATUS_POS)
#define NXP_FLASH_OPTCR_CONFIG_POS     (16U)
#define NXP_FLASH_OPTCR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_OPTCR_CONFIG_POS)
#define NXP_FLASH_WRPR_EN_POS         (0U)
#define NXP_FLASH_WRPR_EN_MSK         (0x1U << NXP_FLASH_WRPR_EN_POS)
#define NXP_FLASH_WRPR_RST_POS        (1U)
#define NXP_FLASH_WRPR_RST_MSK        (0x1U << NXP_FLASH_WRPR_RST_POS)
#define NXP_FLASH_WRPR_IE_POS         (2U)
#define NXP_FLASH_WRPR_IE_MSK         (0x1U << NXP_FLASH_WRPR_IE_POS)
#define NXP_FLASH_WRPR_BUSY_POS       (3U)
#define NXP_FLASH_WRPR_BUSY_MSK       (0x1U << NXP_FLASH_WRPR_BUSY_POS)
#define NXP_FLASH_WRPR_MODE_POS       (4U)
#define NXP_FLASH_WRPR_MODE_MSK       (0xFU << NXP_FLASH_WRPR_MODE_POS)
#define NXP_FLASH_WRPR_STATUS_POS     (8U)
#define NXP_FLASH_WRPR_STATUS_MSK     (0xFFU << NXP_FLASH_WRPR_STATUS_POS)
#define NXP_FLASH_WRPR_CONFIG_POS     (16U)
#define NXP_FLASH_WRPR_CONFIG_MSK     (0xFFFFU << NXP_FLASH_WRPR_CONFIG_POS)

/* Hardware Base Addresses */
#define NXP_FLASH1_BASE_ADDR    ((uint32_t)0x40009400UL)
#define NXP_FLASH1              ((hal_nxp_flash_reg_map_t *)NXP_FLASH1_BASE_ADDR)

/* API Declarations */
bool hal_nxp_flash_init(uint8_t instance_id, uint32_t flags);
bool hal_nxp_flash_deinit(uint8_t instance_id);
bool hal_nxp_flash_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_nxp_flash_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_nxp_flash_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_nxp_flash_get_status(uint8_t instance_id);
void hal_nxp_flash_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_NXP_FLASH_REGISTERS_H */