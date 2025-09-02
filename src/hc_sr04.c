#include <avr/io.h>
#include <util/delay.h>
#include "hc_sr04.h"

extern void hcsr04_trigger(u16 trigger_pin) {
    PORTB &= ~(1 << trigger_pin);
    _delay_us(2);
    PORTB |= (1 << trigger_pin);
    _delay_us(10);
    PORTB &= ~(1 << trigger_pin);
}

extern u16 hcsr04_duration(u16 echo_pin) {
    // Wait for the ECHO pin to be HIGH.
    while ((PINB & (1 << echo_pin)) == 0x00);

    TCNT1 = 0;
    TCCR1B |= (1 << CS10);

    // Wait for the ECHO pin to be LOW.
    while ((PINB & (1 << echo_pin)) != 0x00);

    TCCR1B = 0;

    return TCNT1;
}