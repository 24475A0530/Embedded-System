/**
 * @file telemetry_packet.h
 * @brief Binary telemetry packet protocol definition for OpenEdge-Nexus.
 */

#ifndef OPENEDGE_TELEMETRY_PACKET_H
#define OPENEDGE_TELEMETRY_PACKET_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#define PACKET_MAGIC 0xAA55
#define PROTOCOL_VERSION 1

typedef enum {
    PACKET_TYPE_HEARTBEAT     = 0x01,
    PACKET_TYPE_TELEMETRY     = 0x02,
    PACKET_TYPE_ALARM         = 0x03,
    PACKET_TYPE_COMMAND_REQ   = 0x10,
    PACKET_TYPE_COMMAND_RESP  = 0x11,
    PACKET_TYPE_OTA_REQUEST   = 0x20,
    PACKET_TYPE_OTA_BLOCK     = 0x21,
    PACKET_TYPE_OTA_STATUS    = 0x22
} packet_type_t;

typedef enum {
    ALARM_SEVERITY_INFO     = 0,
    ALARM_SEVERITY_WARNING  = 1,
    ALARM_SEVERITY_CRITICAL = 2,
    ALARM_SEVERITY_FATAL    = 3
} alarm_severity_t;

#pragma pack(push, 1)

typedef struct {
    int16_t temperature_cdeg;  /**< Temperature in 0.01 C (e.g. 2542 = 25.42 C) */
    uint16_t humidity_cpercent;/**< Relative humidity in 0.01% */
    uint32_t pressure_pa;      /**< Atmospheric pressure in Pa */
} env_sensor_payload_t;

typedef struct {
    int16_t accel_x_mg;        /**< Acceleration X in milli-g */
    int16_t accel_y_mg;        /**< Acceleration Y in milli-g */
    int16_t accel_z_mg;        /**< Acceleration Z in milli-g */
    int16_t gyro_x_mdps;       /**< Angular velocity X in milli-dps */
    int16_t gyro_y_mdps;       /**< Angular velocity Y in milli-dps */
    int16_t gyro_z_mdps;       /**< Angular velocity Z in milli-dps */
} imu_sensor_payload_t;

typedef struct {
    uint16_t actual_rpm;       /**< Measured actuator speed */
    uint16_t target_rpm;       /**< Commanded actuator speed */
    uint16_t current_ma;       /**< Motor current draw in mA */
    uint8_t  duty_cycle;       /**< PWM duty cycle (0-100%) */
    uint8_t  motor_temp_c;     /**< Motor coil temp in C */
} actuator_payload_t;

typedef struct {
    uint32_t uptime_seconds;   /**< Device uptime in seconds */
    uint32_t free_heap_bytes;  /**< Free heap memory */
    uint16_t vdd_mv;           /**< Supply rail voltage in mV */
    uint8_t  cpu_load_percent; /**< Estimated CPU load */
    uint8_t  status_flags;     /**< Bitfield: [0]=SensorErr, [1]=MotorErr, [2]=OTABusy, [3]=SafeMode */
} sys_health_payload_t;

typedef struct {
    env_sensor_payload_t env;
    imu_sensor_payload_t imu;
    actuator_payload_t   actuator;
    sys_health_payload_t health;
} telemetry_data_t;

typedef struct {
    uint16_t alarm_code;
    uint8_t  severity;
    char     message[32];
} alarm_data_t;

typedef struct {
    uint8_t  command_id;
    uint8_t  target_component;
    uint16_t param_1;
    uint32_t param_2;
} command_payload_t;

typedef struct {
    uint16_t magic;            /**< Always PACKET_MAGIC (0xAA55) */
    uint8_t  version;          /**< Protocol version */
    uint8_t  packet_type;      /**< packet_type_t */
    uint32_t sequence;         /**< Monotonic sequence ID */
    uint32_t timestamp_ms;     /**< Milliseconds since boot */
    uint16_t device_id;        /**< Unique device ID */
    uint16_t payload_length;   /**< Size of payload union */
    union {
        telemetry_data_t  telemetry;
        alarm_data_t      alarm;
        command_payload_t command;
        uint8_t           raw[sizeof(telemetry_data_t)];
    } payload;
    uint32_t crc32;            /**< CRC32 of header + payload */
} packet_frame_t;

#pragma pack(pop)

/**
 * @brief Initialize a telemetry packet with system info.
 */
void packet_init_header(packet_frame_t *pkt, packet_type_t type, uint16_t device_id, uint32_t seq, uint32_t timestamp_ms);

/**
 * @brief Finalize packet by computing and writing CRC32.
 */
void packet_finalize(packet_frame_t *pkt);

/**
 * @brief Verify packet magic and CRC32 checksum.
 */
bool packet_verify(const packet_frame_t *pkt);

/**
 * @brief Encode a packet with COBS framing ready for UART/serial transmission.
 * @param pkt Packet frame input
 * @param out_buf Buffer to receive encoded data (must be at least sizeof(packet_frame_t) + 32)
 * @param max_len Size of out_buf
 * @return Total bytes written including framing delimiter (0x00)
 */
size_t packet_serialize_cobs(const packet_frame_t *pkt, uint8_t *out_buf, size_t max_len);

/**
 * @brief Decode a COBS-framed serial packet.
 */
bool packet_deserialize_cobs(const uint8_t *in_buf, size_t in_len, packet_frame_t *out_pkt);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_TELEMETRY_PACKET_H */
