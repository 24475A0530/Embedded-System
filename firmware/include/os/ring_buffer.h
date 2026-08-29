/**
 * @file ring_buffer.h
 * @brief High-performance lock-free ring buffer for embedded interrupt & telemetry handling.
 * @version 1.0.0
 * @date 2026-08-29
 */

#ifndef OPENEDGE_RING_BUFFER_H
#define OPENEDGE_RING_BUFFER_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

/**
 * @brief Ring buffer structure definition.
 */
typedef struct {
    uint8_t *buffer;        /**< Pointer to pre-allocated data buffer */
    size_t capacity;        /**< Total capacity of the buffer in bytes */
    volatile size_t head;   /**< Write index */
    volatile size_t tail;   /**< Read index */
    volatile size_t count;  /**< Number of bytes currently stored */
} ring_buffer_t;

/**
 * @brief Initialize a ring buffer with a provided backing array.
 * @param rb Pointer to ring_buffer_t instance
 * @param buffer Pre-allocated memory buffer
 * @param capacity Maximum capacity in bytes
 * @return true if initialized successfully, false otherwise
 */
bool ring_buffer_init(ring_buffer_t *rb, uint8_t *buffer, size_t capacity);

/**
 * @brief Reset and empty the ring buffer.
 * @param rb Pointer to ring_buffer_t instance
 */
void ring_buffer_reset(ring_buffer_t *rb);

/**
 * @brief Push a single byte into the ring buffer.
 * @param rb Pointer to ring_buffer_t instance
 * @param data Byte to push
 * @return true if pushed, false if buffer is full
 */
bool ring_buffer_push(ring_buffer_t *rb, uint8_t data);

/**
 * @brief Pop a single byte from the ring buffer.
 * @param rb Pointer to ring_buffer_t instance
 * @param data Pointer to store the popped byte
 * @return true if popped, false if buffer is empty
 */
bool ring_buffer_pop(ring_buffer_t *rb, uint8_t *data);

/**
 * @brief Push multiple bytes into the ring buffer.
 * @param rb Pointer to ring_buffer_t instance
 * @param data Pointer to input data array
 * @param len Number of bytes to push
 * @return Number of bytes actually written
 */
size_t ring_buffer_write(ring_buffer_t *rb, const uint8_t *data, size_t len);

/**
 * @brief Read multiple bytes from the ring buffer.
 * @param rb Pointer to ring_buffer_t instance
 * @param data Destination memory buffer
 * @param len Maximum number of bytes to read
 * @return Number of bytes actually read
 */
size_t ring_buffer_read(ring_buffer_t *rb, uint8_t *data, size_t len);

/**
 * @brief Peek at the byte at the head of the queue without popping.
 * @param rb Pointer to ring_buffer_t instance
 * @param offset Offset from the tail
 * @param data Pointer to output byte
 * @return true if byte was read, false if offset exceeds count
 */
bool ring_buffer_peek(const ring_buffer_t *rb, size_t offset, uint8_t *data);

/**
 * @brief Check if ring buffer is empty.
 */
static inline bool ring_buffer_is_empty(const ring_buffer_t *rb) {
    return (rb != NULL) && (rb->count == 0);
}

/**
 * @brief Check if ring buffer is full.
 */
static inline bool ring_buffer_is_full(const ring_buffer_t *rb) {
    return (rb != NULL) && (rb->count >= rb->capacity);
}

/**
 * @brief Return current number of bytes stored.
 */
static inline size_t ring_buffer_available(const ring_buffer_t *rb) {
    return (rb != NULL) ? rb->count : 0;
}

/**
 * @brief Return free space in bytes.
 */
static inline size_t ring_buffer_free_space(const ring_buffer_t *rb) {
    return (rb != NULL) ? (rb->capacity - rb->count) : 0;
}

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_RING_BUFFER_H */
