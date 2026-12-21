/*
 * main.c
 *
 *  Created on: 19-Dec-2026
 *      Author: yash jagtap
 */


#include<stdint.h>
#include<stdio.h>
#include<stm32f4xx.h>
#include "led.h"

int main(void)
{
    // Switch initialization
    RCC->AHB1ENR |= BV(0);

    GPIOA->MODER &= ~(BV(0) | BV(1));
    GPIOA->OTYPER &= ~BV(0);
    GPIOA->OSPEEDR &= ~(BV(0) | BV(1));
    GPIOA->PUPDR &= ~(BV(0) | BV(1));

    // LED initialization
    led_init();

    int count = 0;

    while(1)
    {
        if(GPIOA->IDR & BV(0))
        {
            DelayMs(50);

            if(GPIOA->IDR & BV(0))
            {
                count++;

                if(count == 1)
                {
                    for(int i = 12; i <= 15; i++)
                    {
                        GPIOD->ODR |= BV(i);
                        DelayMs(500);

                        GPIOD->ODR &= ~BV(i);
                        DelayMs(100);
                    }
                }
                else if(count == 2)
                {
                    for(int i = 15; i >= 12; i--)
                    {
                        GPIOD->ODR |= BV(i);
                        DelayMs(500);

                        GPIOD->ODR &= ~BV(i);
                        DelayMs(100);
                    }

                    count = 0;
                }

                while(GPIOA->IDR & BV(0));

                DelayMs(50);
            }
        }
    }
}
