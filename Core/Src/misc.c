/*
 * misc.c
 *
 *  Created on: 27 paź 2026
 *      Author: abc
 */

#include "main.h"
#include "misc.h"



void LEDBlink(Led_t *Led)
{

	uint32_t CurrentTick = HAL_GetTick();

	if ((CurrentTick - Led->LastTick) >= Led->Delay)
	{
		HAL_GPIO_TogglePin(Led->GPIOx, Led->GPIO_Pin);
		Led->LastTick = CurrentTick;
	}

}

void LedBlinkInit(Led_t *Led, GPIO_TypeDef *GPIO_Port, uint16_t GPIO_Pin, uint32_t Delay)
{
 Led->GPIOx = GPIO_Port;
 Led->GPIO_Pin = GPIO_Pin;
 Led->Delay = Delay;
}
