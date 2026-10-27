/*
 * misc.h
 *
 *  Created on: 27 paź 2026
 *      Author: abc
 */

#ifndef INC_MISC_H_
#define INC_MISC_H_



typedef struct
{
	GPIO_TypeDef* 	GPIOx;
	uint16_t 		GPIO_Pin;
	uint32_t 		Delay;
	uint32_t  		LastTick;

}Led_t;

void LEDBlink(Led_t *Led);
void LedBlinkInit(Led_t *Led, GPIO_TypeDef *GPIO_Port, uint16_t GPIO_Pin, uint32_t Delay);

#endif /* INC_MISC_H_ */
