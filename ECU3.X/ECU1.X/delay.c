/*
 * File:   delay.c
 * Author: Basavaraj S
 *
 * Created on 10 December, 2026, 10:52 AM
 */

#include <xc.h>
#include "delay.h"

void delay_ms(unsigned int ms)
{
    unsigned int i, j;

    for(i = 0; i < ms; i++)
    {
        for(j = 0; j < 1000; j++);
    }
}

void delay_us(unsigned int us)
{
    unsigned int i;

    for(i = 0; i < us; i++);
}