/**
 * @file actuator_motor.c
 * @brief Industrial Motor/Actuator Controller implementation with closed-loop PID control.
 */

#include "drivers/actuator_motor.h"
#include <string.h>

#define MAX_RPM_LIMIT       6000
#define OVERCURRENT_MA      3500
#define OVERTEMP_THRESHOLD  85

void motor_init(motor_controller_t *motor) {
    if (motor == NULL) return;
    memset(motor, 0, sizeof(motor_controller_t));

    motor->pid.kp = 0.45f;
    motor->pid.ki = 0.08f;
    motor->pid.kd = 0.02f;
    motor->pid.max_output = 100.0f;
    motor->pid.min_output = 0.0f;

    motor->target_rpm = 0;
    motor->actual_rpm = 0;
    motor->duty_cycle = 0;
    motor->current_draw_ma = 120; /* Idle bias current */
    motor->temperature_c = 32;
    motor->emergency_stopped = false;
}

void motor_set_target_rpm(motor_controller_t *motor, uint16_t rpm) {
    if (motor == NULL || motor->emergency_stopped) return;
    if (rpm > MAX_RPM_LIMIT) {
        rpm = MAX_RPM_LIMIT;
    }
    motor->target_rpm = rpm;
}

void motor_emergency_stop(motor_controller_t *motor) {
    if (motor == NULL) return;
    motor->target_rpm = 0;
    motor->duty_cycle = 0;
    motor->emergency_stopped = true;
}

void motor_reset_faults(motor_controller_t *motor) {
    if (motor == NULL) return;
    motor->emergency_stopped = false;
    motor->fault_overcurrent = false;
    motor->fault_overtemp = false;
    motor->pid.integral = 0.0f;
    motor->pid.prev_error = 0.0f;
}

void motor_update_loop(motor_controller_t *motor, float dt_seconds) {
    if (motor == NULL || dt_seconds <= 0.0f) return;

    if (motor->emergency_stopped) {
        /* Decelerate quickly */
        if (motor->actual_rpm > 100) {
            motor->actual_rpm -= 100;
        } else {
            motor->actual_rpm = 0;
        }
        motor->duty_cycle = 0;
        motor->current_draw_ma = 50;
        return;
    }

    /* Closed-loop PID update */
    float error = (float)motor->target_rpm - (float)motor->actual_rpm;
    motor->pid.integral += error * dt_seconds;

    /* Anti-windup clamping */
    if (motor->pid.integral > 500.0f) motor->pid.integral = 500.0f;
    if (motor->pid.integral < -500.0f) motor->pid.integral = -500.0f;

    float derivative = (error - motor->pid.prev_error) / dt_seconds;
    motor->pid.prev_error = error;

    float output = (motor->pid.kp * error) + (motor->pid.ki * motor->pid.integral) + (motor->pid.kd * derivative);
    if (output > motor->pid.max_output) output = motor->pid.max_output;
    if (output < motor->pid.min_output) output = motor->pid.min_output;

    motor->duty_cycle = (uint8_t)output;

    /* Simulate plant mechanical response */
    float rpm_delta = (output * 60.0f) - (float)motor->actual_rpm;
    motor->actual_rpm += (uint16_t)(rpm_delta * 0.25f);

    /* Model thermal and current profile */
    motor->current_draw_ma = 120 + (uint16_t)(motor->duty_cycle * 25.0f);
    if (motor->current_draw_ma > OVERCURRENT_MA) {
        motor->fault_overcurrent = true;
        motor_emergency_stop(motor);
    }

    if (motor->duty_cycle > 70) {
        if (motor->temperature_c < 90) motor->temperature_c++;
    } else if (motor->temperature_c > 35) {
        motor->temperature_c--;
    }

    if (motor->temperature_c >= OVERTEMP_THRESHOLD) {
        motor->fault_overtemp = true;
        motor_emergency_stop(motor);
    }
}
