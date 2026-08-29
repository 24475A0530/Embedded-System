/**
 * @file hal_uart.h
 * @brief Hardware Abstraction Layer for Universal Asynchronous Receiver-Transmitter.
 */

#ifndef OPENEDGE_HAL_UART_H
#define OPENEDGE_HAL_UART_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

typedef enum {
    UART_PORT_CONSOLE = 0,
    UART_PORT_MODEM   = 1,
    UART_PORT_MAX
} hal_uart_port_t;

typedef void (*uart_rx_callback_t)(uint8_t byte);

bool hal_uart_init(hal_uart_port_t port, uint32_t baudrate);
size_t hal_uart_send(hal_uart_port_t port, const uint8_t *data, size_t len);
size_t hal_uart_receive(hal_uart_port_t port, uint8_t *buffer, size_t max_len);
void hal_uart_register_rx_callback(hal_uart_port_t port, uart_rx_callback_t cb);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_HAL_UART_H */
