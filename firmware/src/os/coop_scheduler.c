/**
 * @file coop_scheduler.c
 * @brief Deterministic cooperative scheduler implementation.
 */

#include "os/coop_scheduler.h"
#include <string.h>

bool scheduler_init(scheduler_t *sched, uint32_t (*get_tick_ms_fn)(void)) {
    if (sched == NULL || get_tick_ms_fn == NULL) {
        return false;
    }
    memset(sched->tasks, 0, sizeof(sched->tasks));
    sched->task_count = 0;
    sched->get_tick_ms = get_tick_ms_fn;
    sched->running = false;
    return true;
}

int scheduler_add_task(scheduler_t *sched, const char *name, task_fn_t func, void *ctx, uint32_t period_ms) {
    if (sched == NULL || func == NULL || sched->task_count >= SCHEDULER_MAX_TASKS) {
        return -1;
    }
    size_t id = sched->task_count;
    sched->tasks[id].name = name ? name : "unnamed";
    sched->tasks[id].func = func;
    sched->tasks[id].context = ctx;
    sched->tasks[id].period_ms = period_ms;
    sched->tasks[id].last_run_ms = 0;
    sched->tasks[id].execution_count = 0;
    sched->tasks[id].max_runtime_us = 0;
    sched->tasks[id].state = TASK_STATE_READY;
    sched->tasks[id].enabled = true;
    sched->task_count++;
    return (int)id;
}

bool scheduler_set_task_state(scheduler_t *sched, int task_id, bool enabled) {
    if (sched == NULL || task_id < 0 || (size_t)task_id >= sched->task_count) {
        return false;
    }
    sched->tasks[task_id].enabled = enabled;
    return true;
}

void scheduler_run_once(scheduler_t *sched) {
    if (sched == NULL || sched->get_tick_ms == NULL) {
        return;
    }
    uint32_t now = sched->get_tick_ms();
    for (size_t i = 0; i < sched->task_count; i++) {
        task_descriptor_t *task = &sched->tasks[i];
        if (!task->enabled) {
            continue;
        }
        if ((now - task->last_run_ms) >= task->period_ms) {
            task->last_run_ms = now;
            task->execution_count++;
            task->func(task->context);
        }
    }
}

void scheduler_run(scheduler_t *sched) {
    if (sched == NULL) return;
    sched->running = true;
    while (sched->running) {
        scheduler_run_once(sched);
    }
}

void scheduler_stop(scheduler_t *sched) {
    if (sched == NULL) return;
    sched->running = false;
}
