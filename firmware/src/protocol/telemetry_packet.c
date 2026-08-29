/**
 * @file telemetry_packet.c
 * @brief Packet framing, CRC calculation, and serialization implementation.
 */

#include "protocol/telemetry_packet.h"
#include "protocol/cobs.h"
#include "protocol/crc32.h"
#include <string.h>

void packet_init_header(packet_frame_t *pkt, packet_type_t type, uint16_t device_id, uint32_t seq, uint32_t timestamp_ms) {
    if (pkt == NULL) return;
    memset(pkt, 0, sizeof(packet_frame_t));
    pkt->magic = PACKET_MAGIC;
    pkt->version = PROTOCOL_VERSION;
    pkt->packet_type = (uint8_t)type;
    pkt->sequence = seq;
    pkt->timestamp_ms = timestamp_ms;
    pkt->device_id = device_id;

    switch (type) {
        case PACKET_TYPE_TELEMETRY:
            pkt->payload_length = (uint16_t)sizeof(telemetry_data_t);
            break;
        case PACKET_TYPE_ALARM:
            pkt->payload_length = (uint16_t)sizeof(alarm_data_t);
            break;
        case PACKET_TYPE_COMMAND_REQ:
        case PACKET_TYPE_COMMAND_RESP:
            pkt->payload_length = (uint16_t)sizeof(command_payload_t);
            break;
        default:
            pkt->payload_length = 0;
            break;
    }
}

void packet_finalize(packet_frame_t *pkt) {
    if (pkt == NULL) return;
    /* Compute CRC over all bytes except the trailing crc32 field itself */
    size_t header_and_payload_len = offsetof(packet_frame_t, crc32);
    pkt->crc32 = crc32_calculate((const uint8_t *)pkt, header_and_payload_len);
}

bool packet_verify(const packet_frame_t *pkt) {
    if (pkt == NULL) return false;
    if (pkt->magic != PACKET_MAGIC) return false;
    if (pkt->version != PROTOCOL_VERSION) return false;

    size_t header_and_payload_len = offsetof(packet_frame_t, crc32);
    uint32_t expected_crc = crc32_calculate((const uint8_t *)pkt, header_and_payload_len);
    return (pkt->crc32 == expected_crc);
}

size_t packet_serialize_cobs(const packet_frame_t *pkt, uint8_t *out_buf, size_t max_len) {
    if (pkt == NULL || out_buf == NULL) return 0;
    size_t raw_len = sizeof(packet_frame_t);
    size_t worst_case_len = raw_len + (raw_len / 254) + 2;
    if (max_len < worst_case_len) return 0;

    size_t encoded_bytes = cobs_encode((const uint8_t *)pkt, raw_len, out_buf);
    if (encoded_bytes == 0) return 0;

    /* Append framing delimiter */
    out_buf[encoded_bytes] = COBS_DELIMITER_BYTE;
    return encoded_bytes + 1;
}

bool packet_deserialize_cobs(const uint8_t *in_buf, size_t in_len, packet_frame_t *out_pkt) {
    if (in_buf == NULL || out_pkt == NULL || in_len == 0) return false;

    /* Strip trailing delimiter if present */
    if (in_buf[in_len - 1] == COBS_DELIMITER_BYTE) {
        in_len--;
    }

    uint8_t temp_buf[sizeof(packet_frame_t) + 16];
    size_t decoded_len = cobs_decode(in_buf, in_len, temp_buf);
    if (decoded_len != sizeof(packet_frame_t)) {
        return false;
    }

    memcpy(out_pkt, temp_buf, sizeof(packet_frame_t));
    return packet_verify(out_pkt);
}
