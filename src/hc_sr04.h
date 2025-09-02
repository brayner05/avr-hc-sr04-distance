#ifndef HC_SR04_H
#define HC_SR04_H
#define HC_SR04_TIMEOUT 0
#include <stdint.h>

typedef uint16_t u16;

/**
 * Sets `trigger_pin` to HIGH for 10us and then sets it back to LOW,
 * triggering a pulse from the sensor.
 */
extern void hcsr04_trigger(u16 trigger_pin);

/**
 * Time how long it takes for the ultrasonic wave to return to the sensor,
 */
extern u16 hcsr04_duration(u16 echo_pin);

#endif