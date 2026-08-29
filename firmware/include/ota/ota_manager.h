/**
 * @file ota_manager.h
 * @brief Dual-Bank Over-The-Air (OTA) firmware upgrade manager.
 */

#ifndef OPENEDGE_OTA_MANAGER_H
#define OPENEDGE_OTA_MANAGER_H

#ifdef __cplusplus
extern "C" {
#endif

#include "hal/hal_flash.h"
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

typedef enum {
    OTA_STATE_IDLE = 0,
    OTA_STATE_DOWNLOADING,
    OTA_STATE_VERIFYING,
    OTA_STATE_READY_TO_BOOT,
    OTA_STATE_ERROR
} ota_state_t;

typedef struct {
    uint32_t image_magic;      /**< 0x4F544131 ("OTA1") */
    uint32_t image_version;    /**< Target firmware version */
    uint32_t image_size;       /**< Byte size of incoming binary */
    uint32_t expected_crc32;   /**< CRC32 of full binary */
    uint32_t bytes_written;    /**< Bytes successfully staged so far */
    uint32_t running_crc32;    /**< Incremental CRC accumulator */
    ota_state_t state;
    uint8_t  last_error_code;
} ota_manager_t;

bool ota_init(ota_manager_t *mgr);
bool ota_begin(ota_manager_t *mgr, uint32_t version, uint32_t total_size, uint32_t expected_crc32);
bool ota_write_chunk(ota_manager_t *mgr, uint32_t chunk_offset, const uint8_t *chunk_data, size_t chunk_len);
bool ota_finalize(ota_manager_t *mgr);
bool ota_apply_and_reboot(ota_manager_t *mgr);
ota_state_t ota_get_state(const ota_manager_t *mgr);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_OTA_MANAGER_H */
