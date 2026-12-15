#include "../drivers/adc/adc.hpp"


void ADC_comp(uint16_t milli)
{
    // ADC_flag   // Reads potentiometer
    if (ADC_flag == 0) // channel 0 (potentiometer) --> defined as an integer
    {
        pot = (uint32_t)milli * 5000/1024;
        ADC_flag = 2;  // changes channel to 2 (sensor)
        ADC.start(ADC_flag);
    }
    else
    {
    // milli = ADC.readMillivolts(2);   // reads sensor
    uint32_t Milli = (uint32_t)milli * 5000/1024;
    Mv = Milli / 10;
    mv = Milli % 10;

    adc_comp = true;
    }    
}

void Timer2_OF()
{
if (tick++ == 250   )
{
    tick = 0;
    time = true;

// Start humidity
    ADC_flag = 0;
// start ADC
    ADC.start(ADC_flag); // Start potentiometer
}}