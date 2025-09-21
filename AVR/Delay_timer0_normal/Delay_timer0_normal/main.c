/*
 * Delay_timer0_normal.c
 *
 * Created: 9/17/2025 8:49:08 PM
 * Author : Sachit
 */

 
#define F_CPU 16000000UL
#include <avr/io.h>

void delay_1s(void){  
	unsigned int i;
	unsigned int count=62500;
	for(i=0;i<count;i++)
	{
		TCNT0=0;
		TCCR0A=0;
		TCCR0B|=(1<<CS00);// MAKING TIMER OVERFLOW FLAG AS ZERO
		while (!(TIFR0 & (1<<TOV0))); // WAITING TIMER OVER FLOW FLAG TO SET SO THAT WE GET 16us DELAY
		
	}
	
	
}
int main(void)
{
	DDRB|=(1<<DDB5); // DB5 AS OUTPUT
    while (1) 
    {
		PORTB|=(1<<PORTB5);
		delay_1s();
		PORTB&=~(1<<PORTB5);
		delay_1s();
    }
}

