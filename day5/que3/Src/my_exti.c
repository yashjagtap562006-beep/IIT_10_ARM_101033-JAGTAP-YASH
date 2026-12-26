/*
 * my_exti.c
 *
 *  Created on: 21-dec-2026
 *      Author: Abhijeet Patil
 */

#include"my_switch.h"
#include "my_led.h"
#include "my_exti.h"

void init_exti0_switch()
{
	//initialize PA0 as input switch
	switch_init();

	//initialize PA0 as EXTI0
	//enable clock in SYSCFG for EXTI0 -AHB2ENR
	RCC->AHB2ENR |= BV(14);
	//configure EXTI0 to as falling edge trigger - FTSR
	EXTI->FTSR |= BV(0);
	//configure EXTI0 to as  no for rising edge trigger -RTSR
	EXTI->RTSR &= ~BV(0);

	//configure EXTI0 to as  PA0 pin -EXTICR1
	SYSCFG->EXTICR[0] &= ~ ( BV(0) | BV(1) | BV(2) | BV(3) );

	//enable EXTI0 interrupt -IMR
	EXTI->IMR |= BV(0);
	//enable EXTI0 interrupt in NVIC -ISER
	NVIC_EnableIRQ(6);

}
void EXTI0_IRQHandler()
{
	//clear the pending bit for EXTI0 By writing 1 to the pending register
	EXTI->PR |= BV(0); //Acknowledge the interrupt

	//In the interrupt handler logic
	//led_on_pin(RED_LED);
	//DelayMs(1000);
	//led_off_pin(RED_LED);
}

