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




}Max7221_t;

void Max7221_Transfer(uint8_t Address, uint8_t Value);


#endif /* INC_MAX7221_H_ */
