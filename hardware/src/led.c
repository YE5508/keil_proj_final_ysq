/**
 * @file    led.c
 * @brief   LED 驱动实现文件。
 */
#include "led.h"

/*
 * 点亮 LED，led_mask 支持按位或组合多颗 LED。
 * 例如 led_on(LED1_PIN | LED3_PIN) 同时点亮 LED1 和 LED3。
 */
void led_on(uint8_t led_num)
{
    /* switch 根据 led_num 的值选择执行哪一个 case */
    switch (led_num)
    {
    case 1:
        HAL_GPIO_WritePin(LED_GPIO_PORT, LED1_PIN, GPIO_PIN_SET);
        break;
    case 2:
        HAL_GPIO_WritePin(LED_GPIO_PORT, LED2_PIN, GPIO_PIN_SET);
        break;
    case 3:
        HAL_GPIO_WritePin(LED_GPIO_PORT, LED3_PIN, GPIO_PIN_SET);
        break;
    case 4:
        HAL_GPIO_WritePin(LED_GPIO_PORT, LED4_PIN, GPIO_PIN_SET);
        break;
    default:
        /* 1~4 以外的编号不处理；break 表示跳出 switch */
        break;
    }
}

/* 熄灭指定编号的 LED */
void led_off(uint8_t led_num)
{
    switch (led_num)
    {
    case 1:
        HAL_GPIO_WritePin(LED_GPIO_PORT, LED1_PIN, GPIO_PIN_RESET);
        break;
    case 2:
        HAL_GPIO_WritePin(LED_GPIO_PORT, LED2_PIN, GPIO_PIN_RESET);
        break;
    case 3:
        HAL_GPIO_WritePin(LED_GPIO_PORT, LED3_PIN, GPIO_PIN_RESET);
        break;
    case 4:
        HAL_GPIO_WritePin(LED_GPIO_PORT, LED4_PIN, GPIO_PIN_RESET);
        break;
    default:
        break;
    }
}
