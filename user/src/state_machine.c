#include "state_machine.h"


static uint32_t last_time = 0;



void state_idle_run(void)
{
    HAL_GPIO_WritePin(LED_GPIO_PORT, LED1_PIN | LED2_PIN | LED3_PIN | LED4_PIN, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(BUZZER_GPIO_PORT, BUZZER_PIN, GPIO_PIN_RESET);

}

void state_running_run(void)
{
    led_blink_func(250);
    HAL_GPIO_WritePin(BUZZER_GPIO_PORT, BUZZER_PIN, GPIO_PIN_RESET);
}

void state_alarm_run (void)
{
    led_blink_func(50);
    if(HAL_GetTick()-last_time >= 500)
    {
        HAL_GPIO_TogglePin(BUZZER_GPIO_PORT, BUZZER_PIN);
        last_time = HAL_GetTick();
    }//状态/标志切换+时间轮询（非阻塞定时，不是阻塞式地delay一段时间，而是在主循环询问时间是否到达）

}

void led_blink_func(uint32_t delay_ms)
{
    for (uint8_t i = 0; i < LED_COUNT; i++)
    {
        uint8_t led_num = i + 1;
        uint8_t blink_count = led_num;
        while ((blink_count--) > 0){
            led_on(led_num);
            HAL_Delay(delay_ms);
            led_off(led_num);
            HAL_Delay(delay_ms);
        }
    }
}

void state_process_one (uint8_t state)
{
    if(state >= STATE_COUNT || state_table[state] == NULL)
    {
        return;
    }
    state_table[state]();
}