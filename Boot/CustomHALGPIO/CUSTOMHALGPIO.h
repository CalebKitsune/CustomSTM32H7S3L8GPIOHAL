/*
 * CUSTOMHALGPIO.h
 *
 *  Created on: Dec 30, 2025
 *      Author: caleb
 */


//*********************************
/*

 TODO:
 * C++ & C WRAPPER
 * HEADER FILE
 *
 * PROTOTYPES FOR:
 * GPIO INIT
 * GPIO WRITE
 * GPIO READ
 * GPIO TOGGLE

*/
//*********************************

#ifdef __cplusplus
extern "C" {
#endif


#ifndef CUSTOMHALGPIO_H_
#define CUSTOMHALGPIO_H_

#include "stm32h7rsxx_hal.h"

#define	CUSTOM_GPIO_MODE_INPUT  = 0u
#define CUSTOM_GPIO_MODE_OUTPUT = 1u
#define CUSTOM_GPIO_MODE_ALT    = 2u
#define CUSTOM_GPIO_MODE_ANALOG = 3u
//FXN PROTOTYPES
void CUSTOM_GPIO_Init(GPIO_TypeDef *port, uint16_t pin, uint32_t mode);
void CUSTOM_GPIO_Write(GPIO_TypeDef *port, uint16_t pin, uint32_t state);
void CUSTOM_GPIO_Toggle(GPIO_TypeDef *port, uint16_t pin);

//class CustomHALGPIO {
//public:
//	CustomHALGPIO();
//	virtual ~CustomHALGPIO();
//};



#endif /* CUSTOMHALGPIO_H_ */
#ifdef __cplusplus
}
#endif

