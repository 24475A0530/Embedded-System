/**
 * @file hal_can.h
 * @brief Controller Area Network (CAN 2.0B / CAN-FD) interface.
 */

#ifndef OPENEDGE_HAL_CAN_H
#define OPENEDGE_HAL_CAN_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

typedef struct {
    uint32_t id;         /**< Standard (11-bit) or Extended (29-bit) ID */
    bool is_extended;    /**< true if 29-bit ID */
    bool is_rtr;         /**< Remote Transmission Request */
    uint8_t dlc;         /**< Data Length Code (0-8) */
    uint8_t data[8];     /**< Payload */
} hal_can_frame_t;

typedef void (*can_rx_callback_t)(const hal_can_frame_t *frame);

bool hal_can_init(uint32_t bitrate_bps);
bool hal_can_transmit(const hal_can_frame_t *frame);
bool hal_can_receive(hal_can_frame_t *frame);
void hal_can_register_rx_callback(can_rx_callback_t callback);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_CAN_H */
