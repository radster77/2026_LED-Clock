/*
 * max7221.c
 *
 *  Created on: 27 paź 2026
 *      Author: abc
 */

#include "main.h"
#include "max7221.h"
#include "spi.h"


void Max7221_Transfer(uint8_t Address, uint8_t Value)
{
	HAL_GPIO_WritePin(CS_GPIO_Port, CS_Pin, GPIO_PIN_RESET);

	HAL_SPI_Transmit(&hspi2, &Address, 1, 100);
	HAL_SPI_Transmit(&hspi2, &Value, 1, 100);

	HAL_GPIO_WritePin(CS_GPIO_Port, CS_Pin, GPIO_PIN_SET);


}

//void Max7221_Init()
