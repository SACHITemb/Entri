/*
 * Motor.c
 *
 * Created: 9/15/2025 8:12:00 PM
 * Author : Sachit
 */ 

#include <avr/io.h>
#define F_CPU 16000000UL
#include<util/delay.h>

int main () {
	DDRB|=(1<<DDB5);
	DDRB|=(1<<DDB4);
	
	while (1) {
		PORTB|=(1<<PORTB5);
		PORTB&=~(1<<PORTB4);
		_delay_ms(2000);     //ON
		
		PORTB&=~(1<<PORTB5);
		PORTB&=~(1<<PORTB4);
		_delay_ms(2000);     //OFF
		
		PORTB&=~(1<<PORTB5);
		PORTB|=(1<<PORTB4);
		_delay_ms(2000);     //ON
		
		PORTB&=~(1<<PORTB5);
		PORTB&=~(1<<PORTB4);
		_delay_ms(2000);   //OFF
	}
	else u{
		PORTB&=~(1<<PORTB5);
		PORTB&=~(1<<PORTB4);
		_delay_ms(2000);   //OFF
	}
}

