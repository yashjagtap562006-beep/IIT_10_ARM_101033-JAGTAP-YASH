/**
  Created on: 21-dec-2026
 *      Author: Abhijeet Patil
 */
#include <stdint.h>
#include"my_led.h"
#include "my_exti.h"

#if !defined(__SOFT_FP__) && defined(__ARM_FP)
  #warning "FPU is not initialized, but the project is compiling for an FPU. Please initialize the FPU before use."
#endif



int main(void)
{
	int count;
	init_exti0_switch();
	led_init();

	while(1)
	    {
	        // Check if switch is pressed
	        if(GPIOA->IDR & BV(0))
	        {
	            DelayMs(50);

	            // Confirm switch press
	            if(GPIOA->IDR & BV(0))
	            {
	                count++;

	                if(count == 1)
	                {
	                	led_on_pin( GREEN_LED );
	                }
	                else if(count == 2)
	                {
	                	led_on_pin( ORANGE_LED );	                }
	                else if(count == 3)
	                {
	                	led_on_pin( BLUE_LED );
	                }
	                else if(count == 4)
	                {
	                	led_off_pin( GREEN_LED);
	                	led_off_pin( ORANGE_LED);
	                	led_off_pin( BLUE_LED);
	                count = 0;
	                }

	                // Wait until switch is released
	                while(GPIOA->IDR & BV(0));

	                DelayMs(50);
	            }
	        }
	    }
	}


