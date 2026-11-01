/*
 * max7221.h
 *
 *  Created on: 27 paź 2026
 *      Author: abc
 */

#ifndef INC_MAX7221_H_
#define INC_MAX7221_H_

typedef struct
{
	SPI_HandleTypeDef *hspi;
	GPIO_TypeDef *CsPort;
	uint16_t CsPin;

}Max7221_t;

void Max7221_WriteRegister(Max7221_t *Device, uint8_t Address, uint8_t Value);
void MAX7221_SetDigit(Max7221_t *Device, uint8_t digit, uint8_t value);

void MAX7221_DecodeMode(Max7221_t *Device, uint8_t Decode);
void MAX7221_ScanLimit(Max7221_t *Device, uint8_t ScanLimit);
void MAX7221_Intensity(Max7221_t *Device, uint8_t Intensity);
void MAX7221_Shutdown(Max7221_t *Device, uint8_t Mode);
void MAX7221_DisplayTest(Max7221_t *Device, uint8_t Mode);

void Max7221_SPIConfig(Max7221_t *Device, SPI_HandleTypeDef *hspi, GPIO_TypeDef *CsPort, uint16_t CsPin);
void Max7221_Init(Max7221_t *Device, SPI_HandleTypeDef *hspi, GPIO_TypeDef *CsPort, uint16_t CsPin);

#endif /* INC_MAX7221_H_ */
