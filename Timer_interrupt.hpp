#define F_CPU 8000000UL
#include "../drivers/gpio/gpio.hpp"
#include "drivers/common/sevenseg.hpp"
#include "../drivers/timer/timer.hpp"

void onTick() {
    static uint16_t ticks = 0;  // Static = keeps previous value
    static uint8_t digit = 0; 
    ticks++;

    if (ticks == 5000) {   // 5000 ticks is 1 second -> because 1 tick is 200 mu/s
        ticks = 0;        // resets to 0
        digit++;
        if (digit == 10) digit = 0;
        SevenSeg(digit);
    }
}