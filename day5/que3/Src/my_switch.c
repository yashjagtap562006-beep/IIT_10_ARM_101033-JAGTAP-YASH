/*
 * my_switch.c
 *
 *  CCreated on: 21-dec-2026
 *      Author: Abhijeet Patil
 */

#include "my_switch.h"

void switch_init()
{
	//enable clock for PORT A
		RCC->AHB1ENR |= BV(0);
	//GPIOA PIN 0 as input
		GPIOA->MODER &= ~( BV(0) | BV(1));
	//GPIOA PIN 0 Type as push pull
		GPIOA->OTYPER &= ~BV(0);
	//GPIOA PIN 0 Speed as low
		GPIOA->OSPEEDR &= ~( BV(0) | BV(1));
	//GPIOA PIN 0 No pull up pull down
		GPIOA->PUPDR &= ~( BV(0) | BV(1));
}

int check_switch_press()
{
	//check if switch is pressed or not
	//return BV(0)& GPIOA->IDR ? 1 : 0 ;
	//return 1 if switch is pressed 
	//return 0 if switch is not pressed




}
