#include "main.h"

#include "lcd.h"

#define LCD20X4        // Comment this line to use 20x4 LCD
#define LCD_8_BIT_MODE // Comment this line to use 4-bit mode

LCD_HandleTypeDef lcd = {
    .rs_Port = GPIOA,
    .rs_Pin = GPIO_PIN_0,
    .rw_Port = GPIOA,
    .rw_Pin = GPIO_PIN_1,
    .en_Port = GPIOA,
    .en_Pin = GPIO_PIN_2,
    .d0_Port = GPIOA,
    .d0_Pin = GPIO_PIN_3,
    .d1_Port = GPIOA,
    .d1_Pin = GPIO_PIN_4,
    .d2_Port = GPIOA,
    .d2_Pin = GPIO_PIN_5,
    .d3_Port = GPIOA,
    .d3_Pin = GPIO_PIN_6,
    .d4_Port = GPIOA,
    .d4_Pin = GPIO_PIN_7,
    .d5_Port = GPIOA,
    .d5_Pin = GPIO_PIN_8,
    .d6_Port = GPIOA,
    .d6_Pin = GPIO_PIN_9,
    .d7_Port = GPIOA,
    .d7_Pin = GPIO_PIN_10,
};

int main(void)
{
    LCD_Init(&lcd);
    LCD_Clear();
    LCD_SetCursor(1, 1);
    LCD_Print("Hello, World!");

    while (1)
    {
    }
}