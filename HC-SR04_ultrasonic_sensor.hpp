#include "../drivers/gpio/gpio.hpp"
#include "../drivers/timer/timer.hpp"

inline bool HC_SR(){
    GPIO.write(PORTD, PD3, HIGH);
        _delay_us(10);
        GPIO.write(PORTD, PD3, LOW);
        Timer1.setCount(0);

        while (GPIO.read(PORTD, PD4) == 0){
            if (Timer1.getCount() > 30000){
                break;
            }
        }
        Timer1.setCount(0);

        if (GPIO.read(PORTD,PD4) == 1)
        {
            Timer1.setCount(0); // Why call it 3 times but only actually use it once?
        while (GPIO.read(PORTD, PD4) == 1 && Timer1.getCount() < 30000){}
        uint16_t count = Timer1.getCount();
        distance = 0.01715 * count;
        }
    return true;
}