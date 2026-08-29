/**
 * @file driver_automotive_mcp2515.h
 * @brief Sensor Driver API for AUTOMOTIVE_MCP2515 (AUTOMOTIVE Standalone CAN Controller with SPI Interface).
 */

#ifndef OPENEDGE_DRIVER_AUTOMOTIVE_MCP2515_H
#define OPENEDGE_DRIVER_AUTOMOTIVE_MCP2515_H

#include <stdint.h>
#include <stdbool.h>

#define AUTOMOTIVE_MCP2515_I2C_ADDRESS 0x00U

#define AUTOMOTIVE_MCP2515_REG_CANSTAT              ((uint8_t)0x00U)
#define AUTOMOTIVE_MCP2515_REG_CANCTRL              ((uint8_t)0x01U)
#define AUTOMOTIVE_MCP2515_REG_TEC                  ((uint8_t)0x02U)
#define AUTOMOTIVE_MCP2515_REG_REC                  ((uint8_t)0x03U)
#define AUTOMOTIVE_MCP2515_REG_CNF1                 ((uint8_t)0x04U)
#define AUTOMOTIVE_MCP2515_REG_CNF2                 ((uint8_t)0x05U)
#define AUTOMOTIVE_MCP2515_REG_CNF3                 ((uint8_t)0x06U)
#define AUTOMOTIVE_MCP2515_REG_CANINTE              ((uint8_t)0x07U)
#define AUTOMOTIVE_MCP2515_REG_CANINTF              ((uint8_t)0x08U)
#define AUTOMOTIVE_MCP2515_REG_EFLG                 ((uint8_t)0x09U)
#define AUTOMOTIVE_MCP2515_REG_TXB0CTRL             ((uint8_t)0x0AU)
#define AUTOMOTIVE_MCP2515_REG_RXB0CTRL             ((uint8_t)0x0BU)

typedef struct {    uint8_t bus_id;
    uint8_t i2c_addr;
    bool initialized;
    uint32_t samples_read;
    uint32_t error_events;
    float last_value_primary;
    float last_value_secondary;
} driver_automotive_mcp2515_t;

bool driver_automotive_mcp2515_init(driver_automotive_mcp2515_t *dev, uint8_t bus_id, uint8_t addr);
bool driver_automotive_mcp2515_read_sample(driver_automotive_mcp2515_t *dev, float *out_primary, float *out_secondary);
bool driver_automotive_mcp2515_write_config(driver_automotive_mcp2515_t *dev, uint8_t reg, uint8_t val);
bool driver_automotive_mcp2515_self_test(driver_automotive_mcp2515_t *dev);
void driver_automotive_mcp2515_reset(driver_automotive_mcp2515_t *dev);

#endif /* OPENEDGE_DRIVER_AUTOMOTIVE_MCP2515_H */