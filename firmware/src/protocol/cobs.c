/**
 * @file cobs.c
 * @brief Consistent Overhead Byte Stuffing (COBS) implementation.
 */

#include "protocol/cobs.h"

size_t cobs_encode(const uint8_t *src, size_t src_len, uint8_t *dst) {
    if (src == NULL || dst == NULL) {
        return 0;
    }

    const uint8_t *src_end = src + src_len;
    uint8_t *dst_start = dst;
    uint8_t *code_ptr = dst++;
    uint8_t code = 0x01;

    while (src < src_end) {
        if (*src == 0) {
            *code_ptr = code;
            code_ptr = dst++;
            code = 0x01;
            src++;
        } else {
            *dst++ = *src++;
            code++;
            if (code == 0xFF) {
                *code_ptr = code;
                code_ptr = dst++;
                code = 0x01;
            }
        }
    }

    *code_ptr = code;
    return (size_t)(dst - dst_start);
}

size_t cobs_decode(const uint8_t *src, size_t src_len, uint8_t *dst) {
    if (src == NULL || dst == NULL || src_len == 0) {
        return 0;
    }

    const uint8_t *src_end = src + src_len;
    uint8_t *dst_start = dst;

    while (src < src_end) {
        uint8_t code = *src++;
        if (code == 0) {
            return 0; /* Unexpected zero inside framed block */
        }

        for (uint8_t i = 1; i < code; i++) {
            if (src >= src_end) {
                return 0; /* Truncated frame */
            }
            *dst++ = *src++;
        }

        if (code < 0xFF && src < src_end) {
            *dst++ = 0;
        }
    }

    return (size_t)(dst - dst_start);
}
