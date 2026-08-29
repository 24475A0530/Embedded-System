/**
 * @file ota_manager.c
 * @brief Dual-Bank Over-The-Air (OTA) firmware upgrade manager implementation.
 */

#include "ota/ota_manager.h"
#include "protocol/crc32.h"
#include <string.h>

#define OTA_MAGIC_HEADER 0x4F544131 /* "OTA1" */
#define OTA_SLOT_OFFSET  0x00080000 /* Offset for Bank 1 (512KB) */

bool ota_init(ota_manager_t *mgr) {
    if (mgr == NULL) return false;
    memset(mgr, 0, sizeof(ota_manager_t));
    mgr->state = OTA_STATE_IDLE;
    return hal_flash_init();
}

bool ota_begin(ota_manager_t *mgr, uint32_t version, uint32_t total_size, uint32_t expected_crc32) {
    if (mgr == NULL || total_size == 0 || total_size > 0x80000) {
        if (mgr) mgr->state = OTA_STATE_ERROR;
        return false;
    }

    mgr->image_magic = OTA_MAGIC_HEADER;
    mgr->image_version = version;
    mgr->image_size = total_size;
    mgr->expected_crc32 = expected_crc32;
    mgr->bytes_written = 0;
    mgr->running_crc32 = CRC32_INIT_VAL;
    mgr->last_error_code = 0;

    /* Erase target secondary bank */
    uint32_t sectors_needed = (total_size + FLASH_SECTOR_SIZE - 1) / FLASH_SECTOR_SIZE;
    for (uint32_t i = 0; i < sectors_needed; i++) {
        if (!hal_flash_erase_sector(OTA_SLOT_OFFSET + (i * FLASH_SECTOR_SIZE))) {
            mgr->state = OTA_STATE_ERROR;
            mgr->last_error_code = 1; /* Erase failure */
            return false;
        }
    }

    mgr->state = OTA_STATE_DOWNLOADING;
    return true;
}

bool ota_write_chunk(ota_manager_t *mgr, uint32_t chunk_offset, const uint8_t *chunk_data, size_t chunk_len) {
    if (mgr == NULL || chunk_data == NULL || chunk_len == 0 || mgr->state != OTA_STATE_DOWNLOADING) {
        return false;
    }

    if (chunk_offset != mgr->bytes_written) {
        mgr->state = OTA_STATE_ERROR;
        mgr->last_error_code = 2; /* Out of order chunk */
        return false;
    }

    if (!hal_flash_write(OTA_SLOT_OFFSET + chunk_offset, chunk_data, chunk_len)) {
        mgr->state = OTA_STATE_ERROR;
        mgr->last_error_code = 3; /* Flash write error */
        return false;
    }

    mgr->running_crc32 = crc32_update(mgr->running_crc32, chunk_data, chunk_len);
    mgr->bytes_written += (uint32_t)chunk_len;
    return true;
}

bool ota_finalize(ota_manager_t *mgr) {
    if (mgr == NULL || mgr->state != OTA_STATE_DOWNLOADING) {
        return false;
    }

    if (mgr->bytes_written != mgr->image_size) {
        mgr->state = OTA_STATE_ERROR;
        mgr->last_error_code = 4; /* Incomplete image */
        return false;
    }

    mgr->state = OTA_STATE_VERIFYING;
    uint32_t final_crc = ~mgr->running_crc32;

    if (final_crc != mgr->expected_crc32) {
        mgr->state = OTA_STATE_ERROR;
        mgr->last_error_code = 5; /* CRC mismatch */
        return false;
    }

    mgr->state = OTA_STATE_READY_TO_BOOT;
    return true;
}

bool ota_apply_and_reboot(ota_manager_t *mgr) {
    if (mgr == NULL || mgr->state != OTA_STATE_READY_TO_BOOT) {
        return false;
    }

    /* Instruct bootloader / hardware to swap active partition and reset */
    hal_flash_switch_bank(FLASH_BANK_1_OTA);
    return true;
}

ota_state_t ota_get_state(const ota_manager_t *mgr) {
    return mgr ? mgr->state : OTA_STATE_ERROR;
}
