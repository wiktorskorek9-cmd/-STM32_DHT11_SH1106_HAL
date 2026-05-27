#ifndef SH1106_H_
#define SH1106_H_

#include <stdint.h>
#include <stdio.h>
#include "main.h"

extern const uint8_t Font5x7[];


void SH1106_WriteCommand(uint8_t cmd);
void SH1106_WriteData(uint8_t data);
void SH1106_GoToXY(uint8_t x, uint8_t page);
void SH1106_Init(void);
void SH1106_PutChar(char c);
void SH1106_Clear(void);
void SH1106_Print(char* str);
uint8_t SH1106_GetX(void);
uint8_t SH1106_GetPage(void);
void SH1106_PutIcon(const uint8_t *icon_data, uint8_t width);
void SH1106_PrintNum(int num);
#endif 







