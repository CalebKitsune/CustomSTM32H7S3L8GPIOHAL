/*
 * CUSTOMHALGPIO.cpp
 *
 *  Created on: Dec 30, 2025
 *      Author: caleb
 */

//*********************************
/*

 TODO:
 * C++ & C WRAPPER
 * SRC FILE
 *
 * DEFINITIONS FOR ->
 * GPIO INIT
 * GPIO WRITE
 * GPIO READ
 * GPIO TOGGLE

*/
//*********************************
#include "CUSTOMHALGPIO.h"




#ifdef __cplusplus
extern"C"{
#endif



void CUSTOM_GPIO_Init(GPIO_TypeDef *port, uint16_t pin, uint32_t mode){

	//PORT CLOCK ACTIVATION
	//ABCDEFGH
	if(port == GPIOA) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOAEN;
	if(port == GPIOB) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOBEN;
	if(port == GPIOC) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOCEN;
	if(port == GPIOD) RCC->AHB4ENR |= RCC_AHB4ENR_GPIODEN;
	if(port == GPIOE) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOEEN;
	if(port == GPIOF) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOFEN;
	if(port == GPIOG) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOGEN;
	if(port == GPIOH) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOHEN;
	//MNOP
	if(port == GPIOM) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOMEN;
	if(port == GPION) RCC->AHB4ENR |= RCC_AHB4ENR_GPIONEN;
	if(port == GPIOO) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOOEN;
	if(port == GPIOP) RCC->AHB4ENR |= RCC_AHB4ENR_GPIOPEN;

	uint32_t temp = RCC->AHB4ENR; //DUMMY READ TO STALL FOR A CLOCK CYCLE
	(void)temp; //to prevent warnings
	//Speed
	port->OSPEEDR &= ~(3U << (pin * 2));	//0b00
	//Type
	port->OTYPER &= ~(1U << pin); //PUSH-PULL(0)
	//Pull-Up, Pull-Down = NOPULL
	port->PUPDR &= ~(3U << (pin * 2));
	//mode
	port->MODER &= ~(3U << (pin * 2));
	port->MODER |= (mode << (pin * 2));
}

void CUSTOM_GPIO_Write(GPIO_TypeDef *port, uint16_t pin, uint32_t state){
	if(state){ //to BSRR
		port->BSRR = (1U << pin);
	}
	else{ //to BRR
		port->BRR = (1U << pin);
	}
}

void CUSTOM_GPIO_Toggle(GPIO_TypeDef *port, uint16_t pin){
	if(port->ODR & (1U << pin)){//IF ON...
		port->BRR = (1U << pin);//TURN OFF
	}
	else{//IF OFF...
		port->BSRR = (1U << pin);//TURN ON
	}
}




//CustomHALGPIO::CustomHALGPIO() {
//	// TODO Auto-generated constructor stub
//
//}
//
//CustomHALGPIO::~CustomHALGPIO() {
//	// TODO Auto-generated destructor stub
//}




#ifdef __cplusplus
}
#endif
