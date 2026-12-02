#include "../drivers/adc/adc.hpp"


void ADC_comp(uint16_t milli)
{
    // ADC_flag   // Reads potentiometer
    
    // milli = ADC.readMillivolts(2);   // reads sensor
    uint16_t Milli = milli * 5000 / 1024;

    Mv = Milli / 10;
    mv = Milli % 10;

    adc_comp = true;
}

void Timer2_OF()
{
if (tick++ == 250   )
{
    tick = 0;
    time = true;

// ADC.start(0); // pot
ADC.start(2); // sensor

// Start humidity
// start ADC
}}