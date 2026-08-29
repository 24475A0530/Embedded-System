/**
 * @file hal_stm32_crc_registers.h
 * @brief Peripheral Register Definitions for STM32_CRC (STM32 Hardware Accelerated CRC Computation Unit).
 */

#ifndef OPENEDGE_HAL_STM32_CRC_REGISTERS_H
#define OPENEDGE_HAL_STM32_CRC_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t DR; /**< DR offset register */
    volatile uint32_t IDR; /**< IDR offset register */
    volatile uint32_t CR; /**< CR offset register */
    volatile uint32_t INIT; /**< INIT offset register */
    volatile uint32_t POL; /**< POL offset register */
} hal_stm32_crc_reg_map_t;

/* Register Bitfields & Control Masks */
#define STM32_CRC_DR_EN_POS         (0U)
#define STM32_CRC_DR_EN_MSK         (0x1U << STM32_CRC_DR_EN_POS)
#define STM32_CRC_DR_RST_POS        (1U)
#define STM32_CRC_DR_RST_MSK        (0x1U << STM32_CRC_DR_RST_POS)
#define STM32_CRC_DR_IE_POS         (2U)
#define STM32_CRC_DR_IE_MSK         (0x1U << STM32_CRC_DR_IE_POS)
#define STM32_CRC_DR_BUSY_POS       (3U)
#define STM32_CRC_DR_BUSY_MSK       (0x1U << STM32_CRC_DR_BUSY_POS)
#define STM32_CRC_DR_MODE_POS       (4U)
#define STM32_CRC_DR_MODE_MSK       (0xFU << STM32_CRC_DR_MODE_POS)
#define STM32_CRC_DR_STATUS_POS     (8U)
#define STM32_CRC_DR_STATUS_MSK     (0xFFU << STM32_CRC_DR_STATUS_POS)
#define STM32_CRC_DR_CONFIG_POS     (16U)
#define STM32_CRC_DR_CONFIG_MSK     (0xFFFFU << STM32_CRC_DR_CONFIG_POS)
#define STM32_CRC_IDR_EN_POS         (0U)
#define STM32_CRC_IDR_EN_MSK         (0x1U << STM32_CRC_IDR_EN_POS)
#define STM32_CRC_IDR_RST_POS        (1U)
#define STM32_CRC_IDR_RST_MSK        (0x1U << STM32_CRC_IDR_RST_POS)
#define STM32_CRC_IDR_IE_POS         (2U)
#define STM32_CRC_IDR_IE_MSK         (0x1U << STM32_CRC_IDR_IE_POS)
#define STM32_CRC_IDR_BUSY_POS       (3U)
#define STM32_CRC_IDR_BUSY_MSK       (0x1U << STM32_CRC_IDR_BUSY_POS)
#define STM32_CRC_IDR_MODE_POS       (4U)
#define STM32_CRC_IDR_MODE_MSK       (0xFU << STM32_CRC_IDR_MODE_POS)
#define STM32_CRC_IDR_STATUS_POS     (8U)
#define STM32_CRC_IDR_STATUS_MSK     (0xFFU << STM32_CRC_IDR_STATUS_POS)
#define STM32_CRC_IDR_CONFIG_POS     (16U)
#define STM32_CRC_IDR_CONFIG_MSK     (0xFFFFU << STM32_CRC_IDR_CONFIG_POS)
#define STM32_CRC_CR_EN_POS         (0U)
#define STM32_CRC_CR_EN_MSK         (0x1U << STM32_CRC_CR_EN_POS)
#define STM32_CRC_CR_RST_POS        (1U)
#define STM32_CRC_CR_RST_MSK        (0x1U << STM32_CRC_CR_RST_POS)
#define STM32_CRC_CR_IE_POS         (2U)
#define STM32_CRC_CR_IE_MSK         (0x1U << STM32_CRC_CR_IE_POS)
#define STM32_CRC_CR_BUSY_POS       (3U)
#define STM32_CRC_CR_BUSY_MSK       (0x1U << STM32_CRC_CR_BUSY_POS)
#define STM32_CRC_CR_MODE_POS       (4U)
#define STM32_CRC_CR_MODE_MSK       (0xFU << STM32_CRC_CR_MODE_POS)
#define STM32_CRC_CR_STATUS_POS     (8U)
#define STM32_CRC_CR_STATUS_MSK     (0xFFU << STM32_CRC_CR_STATUS_POS)
#define STM32_CRC_CR_CONFIG_POS     (16U)
#define STM32_CRC_CR_CONFIG_MSK     (0xFFFFU << STM32_CRC_CR_CONFIG_POS)
#define STM32_CRC_INIT_EN_POS         (0U)
#define STM32_CRC_INIT_EN_MSK         (0x1U << STM32_CRC_INIT_EN_POS)
#define STM32_CRC_INIT_RST_POS        (1U)
#define STM32_CRC_INIT_RST_MSK        (0x1U << STM32_CRC_INIT_RST_POS)
#define STM32_CRC_INIT_IE_POS         (2U)
#define STM32_CRC_INIT_IE_MSK         (0x1U << STM32_CRC_INIT_IE_POS)
#define STM32_CRC_INIT_BUSY_POS       (3U)
#define STM32_CRC_INIT_BUSY_MSK       (0x1U << STM32_CRC_INIT_BUSY_POS)
#define STM32_CRC_INIT_MODE_POS       (4U)
#define STM32_CRC_INIT_MODE_MSK       (0xFU << STM32_CRC_INIT_MODE_POS)
#define STM32_CRC_INIT_STATUS_POS     (8U)
#define STM32_CRC_INIT_STATUS_MSK     (0xFFU << STM32_CRC_INIT_STATUS_POS)
#define STM32_CRC_INIT_CONFIG_POS     (16U)
#define STM32_CRC_INIT_CONFIG_MSK     (0xFFFFU << STM32_CRC_INIT_CONFIG_POS)
#define STM32_CRC_POL_EN_POS         (0U)
#define STM32_CRC_POL_EN_MSK         (0x1U << STM32_CRC_POL_EN_POS)
#define STM32_CRC_POL_RST_POS        (1U)
#define STM32_CRC_POL_RST_MSK        (0x1U << STM32_CRC_POL_RST_POS)
#define STM32_CRC_POL_IE_POS         (2U)
#define STM32_CRC_POL_IE_MSK         (0x1U << STM32_CRC_POL_IE_POS)
#define STM32_CRC_POL_BUSY_POS       (3U)
#define STM32_CRC_POL_BUSY_MSK       (0x1U << STM32_CRC_POL_BUSY_POS)
#define STM32_CRC_POL_MODE_POS       (4U)
#define STM32_CRC_POL_MODE_MSK       (0xFU << STM32_CRC_POL_MODE_POS)
#define STM32_CRC_POL_STATUS_POS     (8U)
#define STM32_CRC_POL_STATUS_MSK     (0xFFU << STM32_CRC_POL_STATUS_POS)
#define STM32_CRC_POL_CONFIG_POS     (16U)
#define STM32_CRC_POL_CONFIG_MSK     (0xFFFFU << STM32_CRC_POL_CONFIG_POS)

/* Hardware Base Addresses */
#define STM32_CRC1_BASE_ADDR    ((uint32_t)0x40009400UL)
#define STM32_CRC1              ((hal_stm32_crc_reg_map_t *)STM32_CRC1_BASE_ADDR)

/* API Declarations */
bool hal_stm32_crc_init(uint8_t instance_id, uint32_t flags);
bool hal_stm32_crc_deinit(uint8_t instance_id);
bool hal_stm32_crc_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_stm32_crc_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_stm32_crc_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_stm32_crc_get_status(uint8_t instance_id);
void hal_stm32_crc_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_STM32_CRC_REGISTERS_H */