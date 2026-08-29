/**
 * @file actuator_motor.h
 * @brief Industrial Motor/Actuator Controller with closed-loop PID velocity control.
 */

#ifndef OPENEDGE_ACTUATOR_MOTOR_H
#define OPENEDGE_ACTUATOR_MOTOR_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stdbool.h>

typedef struct {
    float kp;
    float ki;
    float kd;
    float prev_error;
    float integral;
    float max_output;
    float min_output;
} pid_controller_t;

typedef struct {
    uint16_t target_rpm;
    uint16_t actual_rpm;
    uint16_t current_draw_ma;
    uint8_t  duty_cycle;
    uint8_t  temperature_c;
    bool     emergency_stopped;
    bool     fault_overcurrent;
    bool     fault_overtemp;
    pid_controller_t pid;
} motor_controller_t;

void motor_init(motor_controller_t *motor);
void motor_set_target_rpm(motor_controller_t *motor, uint16_t rpm);
void motor_emergency_stop(motor_controller_t *motor);
void motor_reset_faults(motor_controller_t *motor);
void motor_update_loop(motor_controller_t *motor, float dt_seconds);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_ACTUATOR_MOTOR_H */
