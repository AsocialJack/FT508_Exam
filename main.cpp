#define F_CPU 8000000UL
#include "../drivers/gpio/gpio.hpp"
#include "../drivers/uart/uart.hpp"
#include "../drivers/adc/adc.hpp"
#include "../drivers/timer/timer.hpp"

volatile uint16_t ADC_result;
volatile uint8_t ADC_flag;
volatile uint8_t Hu, hu, Te, te;
volatile uint16_t Mv, mv;
volatile float distance;
volatile bool time = false;
static uint16_t tick = 0;
// volatile uint8_t ad;
volatile bool adc_comp = false;

#include "DHT11tasks.hpp"
#include "LM35_temperature_sensor.hpp"
#include "HC-SR04_ultrasonic_sensor.hpp"


void ADC_comp(uint16_t milli)
{
    // ADC_flag = ADC.read(0);   // Reads potentiometer
    // ad = 2;
    // ADC.start(ad);          // Changes port and starts reading sensor
    
    // milli = ADC.readMillivolts(2);   // reads sensor
    uint16_t Milli = milli * 5000 / 1024;

    Mv = Milli / 10;
    mv = Milli % 10;

    adc_comp = true;
    // ADC.start(2);
}

void Timer2_OF()
{
    // tick++;
if (tick++ == 250   )
{
    tick = 0;
    time = true;

// ADC.start(0); // pot
ADC.start(2); // sensor

// Start humidity
// start ADC
}}

int main(){
GPIO.setDirection(PORTA, PA6, OUTPUT);
GPIO.setDirection(PORTA, PA1, OUTPUT);
GPIO.write(PORTA, PA6, HIGH);
GPIO.write(PORTA, PA1, HIGH);
GPIO.setDirection(PORTD, PD4, INPUT);
GPIO.setDirection(PORTD, PD3, OUTPUT);

UART.begin(9600); // Baud rate for Serial Monitor

Timer2.begin(TIMER_NORMAL, 128); 
Timer2.onOverflow(Timer2_OF);
// Timer2.setCompare(250);
// Timer2.onCompareMatch(Timer2_OF);
Timer1.begin(TIMER_CTC, 8);
Timer0.begin(TIMER_CTC, 8);

UART.println("Iam alive.");

ADC.enable();
ADC.onComplete(ADC_comp);
// ADC.start(2);

_delay_ms(1000);

while (true)
{
    // ad = 0; 
    if (time){
    time = false;
    
    if (dht11_read())
    {
        UART.print("DHT11: \n \tHumidity ");
        UART.print(Hu);
        UART.print(".");
        UART.print(hu);
        UART.print("\t Temperature ");
        UART.print(Te);
        UART.print(".");
        UART.println(te);
    }

    
    
    if (HC_SR())
    {
        UART.print("HC_SR: \n \tTotal distance: ");
        UART.print(distance);
        UART.println(" cm"); // Reserved for the unit of the distance
    } 
    
    while (!adc_comp){}
        UART.print("LM35:\n \tT = "); // T = temperature
        UART.print(Mv); // 10 degrees
        UART.print('.');
        UART.print(mv); 
        UART.println(" C"); // Just prints temp units
        UART.print("Potentiometer:\n \tPot = ");
        UART.println(ADC_flag);
        adc_comp = false;  }   
}
return 0;
}

// make SRC=Exam/main.cpp