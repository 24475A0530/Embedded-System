/**
 * @file hal_esp32_spi_registers.h
 * @brief Peripheral Register Definitions for ESP32_SPI (ESP32 Serial Peripheral Interface Bus Controller).
 */

#ifndef OPENEDGE_HAL_ESP32_SPI_REGISTERS_H
#define OPENEDGE_HAL_ESP32_SPI_REGISTERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    volatile uint32_t CR1; /**< CR1 offset register */
    volatile uint32_t CR2; /**< CR2 offset register */
    volatile uint32_t SR; /**< SR offset register */
    volatile uint32_t DR; /**< DR offset register */
    volatile uint32_t CRCPR; /**< CRCPR offset register */
    volatile uint32_t RXCRCR; /**< RXCRCR offset register */
    volatile uint32_t TXCRCR; /**< TXCRCR offset register */
    volatile uint32_t I2SCFGR; /**< I2SCFGR offset register */
    volatile uint32_t I2SPR; /**< I2SPR offset register */
} hal_esp32_spi_reg_map_t;

/* Register Bitfields & Control Masks */
#define ESP32_SPI_CR1_EN_POS         (0U)
#define ESP32_SPI_CR1_EN_MSK         (0x1U << ESP32_SPI_CR1_EN_POS)
#define ESP32_SPI_CR1_RST_POS        (1U)
#define ESP32_SPI_CR1_RST_MSK        (0x1U << ESP32_SPI_CR1_RST_POS)
#define ESP32_SPI_CR1_IE_POS         (2U)
#define ESP32_SPI_CR1_IE_MSK         (0x1U << ESP32_SPI_CR1_IE_POS)
#define ESP32_SPI_CR1_BUSY_POS       (3U)
#define ESP32_SPI_CR1_BUSY_MSK       (0x1U << ESP32_SPI_CR1_BUSY_POS)
#define ESP32_SPI_CR1_MODE_POS       (4U)
#define ESP32_SPI_CR1_MODE_MSK       (0xFU << ESP32_SPI_CR1_MODE_POS)
#define ESP32_SPI_CR1_STATUS_POS     (8U)
#define ESP32_SPI_CR1_STATUS_MSK     (0xFFU << ESP32_SPI_CR1_STATUS_POS)
#define ESP32_SPI_CR1_CONFIG_POS     (16U)
#define ESP32_SPI_CR1_CONFIG_MSK     (0xFFFFU << ESP32_SPI_CR1_CONFIG_POS)
#define ESP32_SPI_CR2_EN_POS         (0U)
#define ESP32_SPI_CR2_EN_MSK         (0x1U << ESP32_SPI_CR2_EN_POS)
#define ESP32_SPI_CR2_RST_POS        (1U)
#define ESP32_SPI_CR2_RST_MSK        (0x1U << ESP32_SPI_CR2_RST_POS)
#define ESP32_SPI_CR2_IE_POS         (2U)
#define ESP32_SPI_CR2_IE_MSK         (0x1U << ESP32_SPI_CR2_IE_POS)
#define ESP32_SPI_CR2_BUSY_POS       (3U)
#define ESP32_SPI_CR2_BUSY_MSK       (0x1U << ESP32_SPI_CR2_BUSY_POS)
#define ESP32_SPI_CR2_MODE_POS       (4U)
#define ESP32_SPI_CR2_MODE_MSK       (0xFU << ESP32_SPI_CR2_MODE_POS)
#define ESP32_SPI_CR2_STATUS_POS     (8U)
#define ESP32_SPI_CR2_STATUS_MSK     (0xFFU << ESP32_SPI_CR2_STATUS_POS)
#define ESP32_SPI_CR2_CONFIG_POS     (16U)
#define ESP32_SPI_CR2_CONFIG_MSK     (0xFFFFU << ESP32_SPI_CR2_CONFIG_POS)
#define ESP32_SPI_SR_EN_POS         (0U)
#define ESP32_SPI_SR_EN_MSK         (0x1U << ESP32_SPI_SR_EN_POS)
#define ESP32_SPI_SR_RST_POS        (1U)
#define ESP32_SPI_SR_RST_MSK        (0x1U << ESP32_SPI_SR_RST_POS)
#define ESP32_SPI_SR_IE_POS         (2U)
#define ESP32_SPI_SR_IE_MSK         (0x1U << ESP32_SPI_SR_IE_POS)
#define ESP32_SPI_SR_BUSY_POS       (3U)
#define ESP32_SPI_SR_BUSY_MSK       (0x1U << ESP32_SPI_SR_BUSY_POS)
#define ESP32_SPI_SR_MODE_POS       (4U)
#define ESP32_SPI_SR_MODE_MSK       (0xFU << ESP32_SPI_SR_MODE_POS)
#define ESP32_SPI_SR_STATUS_POS     (8U)
#define ESP32_SPI_SR_STATUS_MSK     (0xFFU << ESP32_SPI_SR_STATUS_POS)
#define ESP32_SPI_SR_CONFIG_POS     (16U)
#define ESP32_SPI_SR_CONFIG_MSK     (0xFFFFU << ESP32_SPI_SR_CONFIG_POS)
#define ESP32_SPI_DR_EN_POS         (0U)
#define ESP32_SPI_DR_EN_MSK         (0x1U << ESP32_SPI_DR_EN_POS)
#define ESP32_SPI_DR_RST_POS        (1U)
#define ESP32_SPI_DR_RST_MSK        (0x1U << ESP32_SPI_DR_RST_POS)
#define ESP32_SPI_DR_IE_POS         (2U)
#define ESP32_SPI_DR_IE_MSK         (0x1U << ESP32_SPI_DR_IE_POS)
#define ESP32_SPI_DR_BUSY_POS       (3U)
#define ESP32_SPI_DR_BUSY_MSK       (0x1U << ESP32_SPI_DR_BUSY_POS)
#define ESP32_SPI_DR_MODE_POS       (4U)
#define ESP32_SPI_DR_MODE_MSK       (0xFU << ESP32_SPI_DR_MODE_POS)
#define ESP32_SPI_DR_STATUS_POS     (8U)
#define ESP32_SPI_DR_STATUS_MSK     (0xFFU << ESP32_SPI_DR_STATUS_POS)
#define ESP32_SPI_DR_CONFIG_POS     (16U)
#define ESP32_SPI_DR_CONFIG_MSK     (0xFFFFU << ESP32_SPI_DR_CONFIG_POS)
#define ESP32_SPI_CRCPR_EN_POS         (0U)
#define ESP32_SPI_CRCPR_EN_MSK         (0x1U << ESP32_SPI_CRCPR_EN_POS)
#define ESP32_SPI_CRCPR_RST_POS        (1U)
#define ESP32_SPI_CRCPR_RST_MSK        (0x1U << ESP32_SPI_CRCPR_RST_POS)
#define ESP32_SPI_CRCPR_IE_POS         (2U)
#define ESP32_SPI_CRCPR_IE_MSK         (0x1U << ESP32_SPI_CRCPR_IE_POS)
#define ESP32_SPI_CRCPR_BUSY_POS       (3U)
#define ESP32_SPI_CRCPR_BUSY_MSK       (0x1U << ESP32_SPI_CRCPR_BUSY_POS)
#define ESP32_SPI_CRCPR_MODE_POS       (4U)
#define ESP32_SPI_CRCPR_MODE_MSK       (0xFU << ESP32_SPI_CRCPR_MODE_POS)
#define ESP32_SPI_CRCPR_STATUS_POS     (8U)
#define ESP32_SPI_CRCPR_STATUS_MSK     (0xFFU << ESP32_SPI_CRCPR_STATUS_POS)
#define ESP32_SPI_CRCPR_CONFIG_POS     (16U)
#define ESP32_SPI_CRCPR_CONFIG_MSK     (0xFFFFU << ESP32_SPI_CRCPR_CONFIG_POS)
#define ESP32_SPI_RXCRCR_EN_POS         (0U)
#define ESP32_SPI_RXCRCR_EN_MSK         (0x1U << ESP32_SPI_RXCRCR_EN_POS)
#define ESP32_SPI_RXCRCR_RST_POS        (1U)
#define ESP32_SPI_RXCRCR_RST_MSK        (0x1U << ESP32_SPI_RXCRCR_RST_POS)
#define ESP32_SPI_RXCRCR_IE_POS         (2U)
#define ESP32_SPI_RXCRCR_IE_MSK         (0x1U << ESP32_SPI_RXCRCR_IE_POS)
#define ESP32_SPI_RXCRCR_BUSY_POS       (3U)
#define ESP32_SPI_RXCRCR_BUSY_MSK       (0x1U << ESP32_SPI_RXCRCR_BUSY_POS)
#define ESP32_SPI_RXCRCR_MODE_POS       (4U)
#define ESP32_SPI_RXCRCR_MODE_MSK       (0xFU << ESP32_SPI_RXCRCR_MODE_POS)
#define ESP32_SPI_RXCRCR_STATUS_POS     (8U)
#define ESP32_SPI_RXCRCR_STATUS_MSK     (0xFFU << ESP32_SPI_RXCRCR_STATUS_POS)
#define ESP32_SPI_RXCRCR_CONFIG_POS     (16U)
#define ESP32_SPI_RXCRCR_CONFIG_MSK     (0xFFFFU << ESP32_SPI_RXCRCR_CONFIG_POS)
#define ESP32_SPI_TXCRCR_EN_POS         (0U)
#define ESP32_SPI_TXCRCR_EN_MSK         (0x1U << ESP32_SPI_TXCRCR_EN_POS)
#define ESP32_SPI_TXCRCR_RST_POS        (1U)
#define ESP32_SPI_TXCRCR_RST_MSK        (0x1U << ESP32_SPI_TXCRCR_RST_POS)
#define ESP32_SPI_TXCRCR_IE_POS         (2U)
#define ESP32_SPI_TXCRCR_IE_MSK         (0x1U << ESP32_SPI_TXCRCR_IE_POS)
#define ESP32_SPI_TXCRCR_BUSY_POS       (3U)
#define ESP32_SPI_TXCRCR_BUSY_MSK       (0x1U << ESP32_SPI_TXCRCR_BUSY_POS)
#define ESP32_SPI_TXCRCR_MODE_POS       (4U)
#define ESP32_SPI_TXCRCR_MODE_MSK       (0xFU << ESP32_SPI_TXCRCR_MODE_POS)
#define ESP32_SPI_TXCRCR_STATUS_POS     (8U)
#define ESP32_SPI_TXCRCR_STATUS_MSK     (0xFFU << ESP32_SPI_TXCRCR_STATUS_POS)
#define ESP32_SPI_TXCRCR_CONFIG_POS     (16U)
#define ESP32_SPI_TXCRCR_CONFIG_MSK     (0xFFFFU << ESP32_SPI_TXCRCR_CONFIG_POS)
#define ESP32_SPI_I2SCFGR_EN_POS         (0U)
#define ESP32_SPI_I2SCFGR_EN_MSK         (0x1U << ESP32_SPI_I2SCFGR_EN_POS)
#define ESP32_SPI_I2SCFGR_RST_POS        (1U)
#define ESP32_SPI_I2SCFGR_RST_MSK        (0x1U << ESP32_SPI_I2SCFGR_RST_POS)
#define ESP32_SPI_I2SCFGR_IE_POS         (2U)
#define ESP32_SPI_I2SCFGR_IE_MSK         (0x1U << ESP32_SPI_I2SCFGR_IE_POS)
#define ESP32_SPI_I2SCFGR_BUSY_POS       (3U)
#define ESP32_SPI_I2SCFGR_BUSY_MSK       (0x1U << ESP32_SPI_I2SCFGR_BUSY_POS)
#define ESP32_SPI_I2SCFGR_MODE_POS       (4U)
#define ESP32_SPI_I2SCFGR_MODE_MSK       (0xFU << ESP32_SPI_I2SCFGR_MODE_POS)
#define ESP32_SPI_I2SCFGR_STATUS_POS     (8U)
#define ESP32_SPI_I2SCFGR_STATUS_MSK     (0xFFU << ESP32_SPI_I2SCFGR_STATUS_POS)
#define ESP32_SPI_I2SCFGR_CONFIG_POS     (16U)
#define ESP32_SPI_I2SCFGR_CONFIG_MSK     (0xFFFFU << ESP32_SPI_I2SCFGR_CONFIG_POS)
#define ESP32_SPI_I2SPR_EN_POS         (0U)
#define ESP32_SPI_I2SPR_EN_MSK         (0x1U << ESP32_SPI_I2SPR_EN_POS)
#define ESP32_SPI_I2SPR_RST_POS        (1U)
#define ESP32_SPI_I2SPR_RST_MSK        (0x1U << ESP32_SPI_I2SPR_RST_POS)
#define ESP32_SPI_I2SPR_IE_POS         (2U)
#define ESP32_SPI_I2SPR_IE_MSK         (0x1U << ESP32_SPI_I2SPR_IE_POS)
#define ESP32_SPI_I2SPR_BUSY_POS       (3U)
#define ESP32_SPI_I2SPR_BUSY_MSK       (0x1U << ESP32_SPI_I2SPR_BUSY_POS)
#define ESP32_SPI_I2SPR_MODE_POS       (4U)
#define ESP32_SPI_I2SPR_MODE_MSK       (0xFU << ESP32_SPI_I2SPR_MODE_POS)
#define ESP32_SPI_I2SPR_STATUS_POS     (8U)
#define ESP32_SPI_I2SPR_STATUS_MSK     (0xFFU << ESP32_SPI_I2SPR_STATUS_POS)
#define ESP32_SPI_I2SPR_CONFIG_POS     (16U)
#define ESP32_SPI_I2SPR_CONFIG_MSK     (0xFFFFU << ESP32_SPI_I2SPR_CONFIG_POS)

/* Hardware Base Addresses */
#define ESP32_SPI1_BASE_ADDR    ((uint32_t)0x40009400UL)
#define ESP32_SPI1              ((hal_esp32_spi_reg_map_t *)ESP32_SPI1_BASE_ADDR)
#define ESP32_SPI2_BASE_ADDR    ((uint32_t)0x40009800UL)
#define ESP32_SPI2              ((hal_esp32_spi_reg_map_t *)ESP32_SPI2_BASE_ADDR)
#define ESP32_SPI3_BASE_ADDR    ((uint32_t)0x40009C00UL)
#define ESP32_SPI3              ((hal_esp32_spi_reg_map_t *)ESP32_SPI3_BASE_ADDR)
#define ESP32_SPI4_BASE_ADDR    ((uint32_t)0x4000A000UL)
#define ESP32_SPI4              ((hal_esp32_spi_reg_map_t *)ESP32_SPI4_BASE_ADDR)
#define ESP32_SPI5_BASE_ADDR    ((uint32_t)0x4000A400UL)
#define ESP32_SPI5              ((hal_esp32_spi_reg_map_t *)ESP32_SPI5_BASE_ADDR)
#define ESP32_SPI6_BASE_ADDR    ((uint32_t)0x4000A800UL)
#define ESP32_SPI6              ((hal_esp32_spi_reg_map_t *)ESP32_SPI6_BASE_ADDR)

/* API Declarations */
bool hal_esp32_spi_init(uint8_t instance_id, uint32_t flags);
bool hal_esp32_spi_deinit(uint8_t instance_id);
bool hal_esp32_spi_configure(uint8_t instance_id, uint32_t mode, uint32_t baud);
bool hal_esp32_spi_write_register(uint8_t instance_id, uint32_t reg_offset, uint32_t val);
uint32_t hal_esp32_spi_read_register(uint8_t instance_id, uint32_t reg_offset);
uint32_t hal_esp32_spi_get_status(uint8_t instance_id);
void hal_esp32_spi_clear_irq(uint8_t instance_id, uint32_t mask);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_ESP32_SPI_REGISTERS_H */