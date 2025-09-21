/*
 * timer0_CTM.c
 *
 * Created: 9/19/2025 8:38:07 PM
 * Author : Sachit
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>


int main(void)
{
   DDRB|=(1<<DDB5);
   TCCR0A|=(1<<WGM01); //CTC MODE
   OCR0A=200;          //set point equal to 200 
   TCNT0=0;            // initial value of timer is 0
   TCCR0B|=(1<<CS00); // No pre scaling 
   TIFR0|=(1<<OCF0A);   // Writing 1 to OCF0A bit of TIFR0 register to reset it ( Because AVR People are mad)
   
    while (1) 
    {
		PORTB^~(1<<PORTB5);
		for(long int i=0; i<160000; i++)
		{
			
			while(!(TIFR0&(1<<OCF0A)))
			{
				
			}
			TIFR0|=(1<<OCF0A);
		}
    }
}

