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

void ADC_comp(uint16_t milli)
{
    // ADC_flag = ADC.read(0);   // Reads potentiometer
    // ad = 2;
    // ADC.start(ad);          // Changes port and starts reading sensor
    
    // milli = ADC.readMillivolts(2);   // reads sensor
    Mv = milli / 1;
    mv = milli % 10;

    adc_comp = true;
    // ADC.start(2);
}

void Timer2_OF()
{
    // static uint16_t tick =0;
    tick++;
if (tick == 10000)
{
    tick = 0;
    ADC.start(2); // sensor

    time = true;
}
// UART.println(tick);
// ADC.start(0); // pot
}

int main() {
GPIO.setDirection(PORTB, ALL, OUTPUT);
UART.begin(9600); // Baud rate for Serial Monitor
Timer2.begin(TIMER_CTC, 8); // prescaler 8
Timer2.setCompare(199); // 200 us
Timer2.onCompareMatch(Timer2_OF); // compare match interrupt
ADC.enable();
ADC.onComplete(ADC_comp);
// ADC.start(2);
while (true) { if (adc_comp)
{
    UART.print("\ntemp: "); UART.println(Mv);
}
 }
}