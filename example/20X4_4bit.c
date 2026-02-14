#include "main.h"
#include "lcd.h"

#define LCD20X4 // Comment this line to use 20x4 LCD

LCD_HandleTypeDef lcd = {
    .rs_Port = GPIOA,
    .rs_Pin = GPIO_PIN_0,
    .rw_Port = GPIOA,
    .rw_Pin = GPIO_PIN_1,
    .en_Port = GPIOA,
    .en_Pin = GPIO_PIN_2,
    .d4_Port = GPIOA,
    .d4_Pin = GPIO_PIN_3,
    .d5_Port = GPIOA,
    .d5_Pin = GPIO_PIN_4,
    .d6_Port = GPIOA,
    .d6_Pin = GPIO_PIN_5,
    .d7_Port = GPIOA,
    .d7_Pin = GPIO_PIN_6,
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