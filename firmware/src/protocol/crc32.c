/**
 * @file crc32.c
 * @brief Table-driven IEEE 802.3 CRC32 implementation.
 */

#include "protocol/crc32.h"

static const uint32_t crc32_lut[16] = {
    0x00000000, 0x1DB71064, 0x3B6E20C8, 0x26D930AC,
    0x76DC4190, 0x6B6B51F4, 0x4DB26158, 0x5005713C,
    0xEDB88320, 0xF00F9344, 0xD6D6A3E8, 0xCB61B38C,
    0x9B64C2B0, 0x86D3D2D4, 0xA00AE278, 0xB7BD421C
};

uint32_t crc32_update(uint32_t crc, const uint8_t *data, size_t length) {
    if (data == NULL) return crc;
    while (length--) {
        uint8_t b = *data++;
        crc = (crc >> 4) ^ crc32_lut[(crc & 0x0F) ^ (b & 0x0F)];
        crc = (crc >> 4) ^ crc32_lut[(crc & 0x0F) ^ (b >> 4)];
    }
    return crc;
}

uint32_t crc32_calculate(const uint8_t *data, size_t length) {
    uint32_t crc = CRC32_INIT_VAL;
    crc = crc32_update(crc, data, length);
    return ~crc;
}
