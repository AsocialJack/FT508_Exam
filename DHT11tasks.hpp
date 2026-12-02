#include "../drivers/gpio/gpio.hpp"
#include "../drivers/timer/timer.hpp"

inline bool dht11_read(){
    uint8_t data[5] = {0,0,0,0,0}; 

    GPIO.setDirection(PORTD,PD7, OUTPUT); // Wake up the board
    GPIO.write(PORTD,PD7,LOW);
    _delay_ms(20);
    GPIO.write(PORTD,PD7,HIGH);
    GPIO.setDirection(PORTD,PD7, INPUT); // Ready to read
    while (GPIO.read(PORTD, PD7)==HIGH)
    { }
    while (GPIO.read(PORTD,PD7)==LOW) // DHT11 sends sign of life
    { }
    while (GPIO.read(PORTD, PD7)==HIGH) // DHT11 getting ready to send data
    { }
    for (int i = 0; i < 5; i++)
    {
        for (int j =0; j <8; j++) {
        while (GPIO.read(PORTD,PD7)==LOW)
        {            }
            
        Timer0.setCount(0);
        while (GPIO.read(PORTD,PD7)==HIGH)
        {            }                    
        data[i] <<=1;
        if (Timer0.getCount() > 45 )
            {
                data[i] = data[i] + 1;
            }
        }
    }
    Hu = data[0];
    hu = data[1];

    Te = data[2];
    te = data[3];
    
    bool DHT = data[4]==data[0]+data[1]+data[2]+data[3];

    return DHT;
}