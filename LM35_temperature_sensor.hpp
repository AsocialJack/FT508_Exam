#include "../drivers/adc/adc.hpp"

inline bool LM35 (){
    uint16_t milli = ADC.readMillivolts(2); // reads on port PA2
    Mv = milli / 10;
    mv = milli % 10;

    return true;
}