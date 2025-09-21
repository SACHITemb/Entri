/*
 * GccApplication3.c
 *
 * Created: 9/10/2025 7:33:18 PM
 * Author : Sachit
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>


int main(void)
{
   DDRB=0b00100000;
   DDRD=0b00000000;
   
    while (1) 
    {
		if(PIND==0b00000000)
		{
			PORTB=0b00100000;
		}
		else
		{
			PORT=0b00000000;
		}
    }
}

