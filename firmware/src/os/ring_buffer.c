/**
 * @file ring_buffer.c
 * @brief Lock-free ring buffer implementation for embedded systems.
 */

#include "os/ring_buffer.h"
#include <string.h>

bool ring_buffer_init(ring_buffer_t *rb, uint8_t *buffer, size_t capacity) {
    if (rb == NULL || buffer == NULL || capacity == 0) {
        return false;
    }
    rb->buffer = buffer;
    rb->capacity = capacity;
    rb->head = 0;
    rb->tail = 0;
    rb->count = 0;
    return true;
}

void ring_buffer_reset(ring_buffer_t *rb) {
    if (rb == NULL) return;
    rb->head = 0;
    rb->tail = 0;
    rb->count = 0;
}

bool ring_buffer_push(ring_buffer_t *rb, uint8_t data) {
    if (rb == NULL || rb->count >= rb->capacity) {
        return false;
    }
    rb->buffer[rb->head] = data;
    rb->head = (rb->head + 1) % rb->capacity;
    rb->count++;
    return true;
}

bool ring_buffer_pop(ring_buffer_t *rb, uint8_t *data) {
    if (rb == NULL || rb->count == 0 || data == NULL) {
        return false;
    }
    *data = rb->buffer[rb->tail];
    rb->tail = (rb->tail + 1) % rb->capacity;
    rb->count--;
    return true;
}

size_t ring_buffer_write(ring_buffer_t *rb, const uint8_t *data, size_t len) {
    if (rb == NULL || data == NULL || len == 0) {
        return 0;
    }
    size_t written = 0;
    while (written < len && rb->count < rb->capacity) {
        rb->buffer[rb->head] = data[written++];
        rb->head = (rb->head + 1) % rb->capacity;
        rb->count++;
    }
    return written;
}

size_t ring_buffer_read(ring_buffer_t *rb, uint8_t *data, size_t len) {
    if (rb == NULL || data == NULL || len == 0) {
        return 0;
    }
    size_t read_bytes = 0;
    while (read_bytes < len && rb->count > 0) {
        data[read_bytes++] = rb->buffer[rb->tail];
        rb->tail = (rb->tail + 1) % rb->capacity;
        rb->count--;
    }
    return read_bytes;
}

bool ring_buffer_peek(const ring_buffer_t *rb, size_t offset, uint8_t *data) {
    if (rb == NULL || data == NULL || offset >= rb->count) {
        return false;
    }
    size_t idx = (rb->tail + offset) % rb->capacity;
    *data = rb->buffer[idx];
    return true;
}
