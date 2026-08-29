/**
 * @file cobs.h
 * @brief Consistent Overhead Byte Stuffing (COBS) encoder/decoder for serial framing.
 */

#ifndef OPENEDGE_COBS_H
#define OPENEDGE_COBS_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#define COBS_DELIMITER_BYTE 0x00

/**
 * @brief Encodes a block of data using Consistent Overhead Byte Stuffing.
 * @param src Pointer to unencoded source data
 * @param src_len Number of bytes to encode
 * @param dst Destination buffer (must be at least src_len + (src_len / 254) + 1)
 * @return Number of encoded bytes written, or 0 on error
 */
size_t cobs_encode(const uint8_t *src, size_t src_len, uint8_t *dst);

/**
 * @brief Decodes a block of COBS-encoded data.
 * @param src Pointer to encoded data
 * @param src_len Number of encoded bytes
 * @param dst Destination buffer (must be at least src_len)
 * @return Number of decoded bytes written, or 0 on decode failure
 */
size_t cobs_decode(const uint8_t *src, size_t src_len, uint8_t *dst);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_COBS_H */
