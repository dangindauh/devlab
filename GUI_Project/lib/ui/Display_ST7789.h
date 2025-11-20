#pragma once
#include <Arduino.h>
#include <SPI.h>
#define LCD_WIDTH   280 //LCD width
#define LCD_HEIGHT  240 //LCD height

#define SPIFreq                        40000000
#define EXAMPLE_PIN_NUM_MISO           19
#define EXAMPLE_PIN_NUM_MOSI           23
#define EXAMPLE_PIN_NUM_SCLK           18
#define EXAMPLE_PIN_NUM_LCD_CS         12
#define EXAMPLE_PIN_NUM_LCD_DC         13
#define EXAMPLE_PIN_NUM_LCD_RST        1
#define EXAMPLE_PIN_NUM_BK_LIGHT       22
#define Frequency       1000     
#define Resolution      10       

#define VERTICAL   0
#define HORIZONTAL 1

#define Offset_X 20
#define Offset_Y 0


void LCD_SetCursor(uint16_t x1, uint16_t y1, uint16_t x2,uint16_t y2);

void LCD_Init(void);
void LCD_SetCursor(uint16_t Xstart, uint16_t Ystart, uint16_t Xend, uint16_t  Yend);
void LCD_addWindow(uint16_t Xstart, uint16_t Ystart, uint16_t Xend, uint16_t Yend,uint16_t* color);

void Backlight_Init(void);
void Set_Backlight(uint8_t Light);
