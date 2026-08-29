/**
 * @file crc32.h
 * @brief High-speed IEEE 802.3 CRC32 calculation for packet and firmware image integrity.
 */

#ifndef OPENEDGE_CRC32_H
#define OPENEDGE_CRC32_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stddef.h>

#define CRC32_INIT_VAL 0xFFFFFFFFU

/**
 * @brief Compute CRC32 over a contiguous memory buffer.
 * @param data Pointer to input data
 * @param length Length of data in bytes
 * @return 32-bit CRC checksum
 */
uint32_t crc32_calculate(const uint8_t *data, size_t length);

/**
 * @brief Update a running CRC32 accumulator with new data.
 * @param crc Previous accumulator value
 * @param data Pointer to incoming chunk
 * @param length Chunk length in bytes
 * @return Updated CRC accumulator
 */
uint32_t crc32_update(uint32_t crc, const uint8_t *data, size_t length);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_CRC32_H */
