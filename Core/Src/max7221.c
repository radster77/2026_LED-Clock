/*
 * max7221.c
 *
 *  Created on: 27 paź 2026
 *      Author: abc
 */

#include "main.h"
#include "max7221.h"
#include "spi.h"



void Max7221_WriteRegister(Max7221_t *Device, uint8_t Address, uint8_t Value)
{
	HAL_GPIO_WritePin(Device->CsPort, Device->CsPin, GPIO_PIN_RESET);
	HAL_SPI_Transmit(&hspi2, &Address, 1, 100);
	HAL_SPI_Transmit(&hspi2, &Value, 1, 100);
	HAL_GPIO_WritePin(Device->CsPort, Device->CsPin, GPIO_PIN_SET);

}

void MAX7221_SetDigit(Max7221_t *Device, uint8_t digit, uint8_t value)
{
	Max7221_WriteRegister(Device, digit, value);
}

void MAX7221_DecodeMode(Max7221_t *Device, uint8_t Decode)
{
	Max7221_WriteRegister(Device, 0x09, Decode);
}

void MAX7221_ScanLimit(Max7221_t *Device, uint8_t ScanLimit)
{
	Max7221_WriteRegister(Device, 0x0B, ScanLimit);
}
void MAX7221_Intensity(Max7221_t *Device, uint8_t Intensity)
{
	Max7221_WriteRegister(Device, 0x0A, Intensity);
}
void MAX7221_Shutdown(Max7221_t *Device, uint8_t Mode)
{
	Max7221_WriteRegister(Device, 0x0C, Mode);
}
void MAX7221_DisplayTest(Max7221_t *Device, uint8_t Mode)
{
	if(Mode == 0)
	{
		Max7221_WriteRegister(Device, 0x0F, 0);
	}
	else
	{
		Max7221_WriteRegister(Device, 0x0F, 1);
	}
}

void Max7221_SPIConfig(Max7221_t *Device, SPI_HandleTypeDef *hspi, GPIO_TypeDef *CsPort, uint16_t CsPin)
{
	Device->hspi = hspi;
	Device->CsPort = CsPort;
	Device->CsPin = CsPin;

}

void Max7221_Init(Max7221_t *Device, SPI_HandleTypeDef *hspi, GPIO_TypeDef *CsPort, uint16_t CsPin)
{
	Max7221_SPIConfig(Device, hspi, CsPort, CsPin);
	MAX7221_Shutdown(Device, 0x01);
	MAX7221_DisplayTest(Device, 0x00);
	MAX7221_DecodeMode(Device, 0xFF);
	MAX7221_ScanLimit(Device, 0x07);
	MAX7221_Intensity(Device, 0x00);
}


