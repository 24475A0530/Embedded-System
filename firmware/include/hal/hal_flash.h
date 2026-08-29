/**
 * @file hal_flash.h
 * @brief Internal/External Flash memory driver interface for dual-bank OTA.
 */

#ifndef OPENEDGE_HAL_FLASH_H
#define OPENEDGE_HAL_FLASH_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#define FLASH_SECTOR_SIZE 4096

typedef enum {
    FLASH_BANK_0_ACTIVE = 0,
    FLASH_BANK_1_OTA    = 1
} flash_bank_t;

bool hal_flash_init(void);
bool hal_flash_erase_sector(uint32_t sector_address);
bool hal_flash_write(uint32_t address, const uint8_t *data, size_t length);
bool hal_flash_read(uint32_t address, uint8_t *buffer, size_t length);
flash_bank_t hal_flash_get_active_bank(void);
bool hal_flash_switch_bank(flash_bank_t new_bank);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_FLASH_H */
