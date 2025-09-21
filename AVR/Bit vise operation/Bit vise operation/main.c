/*
 * Bit vise operation.c
 *
 * Created: 9/10/2025 8:23:04 PM
 * Author : Sachit
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>


int main(void)
{
   DDRB|=(1<<DDB5);
    while (1) 
    {
		PORTB|=(1<<PORTB5);
		_delay_ms(1000);
		PORTB&=~(1<<PORTB5);
		_delay_ms(1000);
    }
}

