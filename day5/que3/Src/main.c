/*
 * main.c
 *
 *  Created on: 21-dec-2026
 *      Author: Abhijeet Patil
 */


#include <stdint.h>
#include"my_led.h"
#include "my_exti.h"
#include "my_switch.h"

#if !defined(__SOFT_FP__) && defined(__ARM_FP)
  #warning "FPU is not initialized, but the project is compiling for an FPU. Please initialize the FPU before use."
#endif



int main(void)
{
	init_exti0_switch();
	led_init();
	int count=0;
	while(1)
	{
		 if(GPIOA->IDR & BV(0)==1)
		    {
		        DelayMs(50);

		        if(GPIOA->IDR & BV(0)==1)
		        {
		            count++;
		            if(count==3)
		            {
		            	 led_on_pin(RED_LED);
		            	 DelayMs(1000);
		            	 led_off_pin(RED_LED);
		            	   count=0;
		            }



		            }

		           while(GPIOA->IDR & BV(0));

		           DelayMs(50);
		        }
	}
}







