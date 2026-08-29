/**
 * @file coop_scheduler.h
 * @brief Deterministic cooperative task scheduler for embedded microcontrollers.
 */

#ifndef OPENEDGE_COOP_SCHEDULER_H
#define OPENEDGE_COOP_SCHEDULER_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

#define SCHEDULER_MAX_TASKS 16

typedef void (*task_fn_t)(void *context);

typedef enum {
    TASK_STATE_READY,
    TASK_STATE_WAITING,
    TASK_STATE_SUSPENDED
} task_state_t;

typedef struct {
    const char *name;
    task_fn_t func;
    void *context;
    uint32_t period_ms;
    uint32_t last_run_ms;
    uint32_t execution_count;
    uint32_t max_runtime_us;
    task_state_t state;
    bool enabled;
} task_descriptor_t;

typedef struct {
    task_descriptor_t tasks[SCHEDULER_MAX_TASKS];
    size_t task_count;
    uint32_t (*get_tick_ms)(void);
    bool running;
} scheduler_t;

bool scheduler_init(scheduler_t *sched, uint32_t (*get_tick_ms_fn)(void));
int scheduler_add_task(scheduler_t *sched, const char *name, task_fn_t func, void *ctx, uint32_t period_ms);
bool scheduler_set_task_state(scheduler_t *sched, int task_id, bool enabled);
void scheduler_run_once(scheduler_t *sched);
void scheduler_run(scheduler_t *sched);
void scheduler_stop(scheduler_t *sched);

#ifdef __cplusplus
}
#endif

#endif /* OPENEDGE_COOP_SCHEDULER_H */
