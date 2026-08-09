#ifndef STATE_MACHINE_H
#define STATE_MACHINE_H

#include "led.h"
#include "buzzer.h"

#ifdef __cplusplus
extern "C"
{
#endif

void state_process_one (uint8_t state);
void state_idle_run(void);
void state_running_run(void);
void state_alarm_run (void);
void led_blink_func(uint32_t delay_ms);

typedef enum{
    STATE_IDEL,
    STATE_RUN,
    STATE_ALARM,
    STATE_COUNT
}alarm_sys_mode;

typedef void(*state_func)(void);

static const state_func state_table[]=
{
    [STATE_IDEL]    = state_idle_run,
    [STATE_RUN] = state_running_run,
    [STATE_ALARM]   = state_alarm_run,
    [STATE_COUNT]   = NULL  

};



#ifdef __cplusplus
}
#endif

#endif