/*
 * Weihnachtsstern.c
 *
 * Created: 06.12.2017 13:40:40
 * Author : scol
 */ 

#include <avr/io.h>

#include "LED_Treiber.h"



int main(void)
{
    initLED_Treiber();
    
	while (1) 
    {   
        SetLED(0,255,255,255);
        SetLED(1,255,0,0);
        SetLED(2,0,255,0);
        SetLED(3,0,0,255);
        RunLEDStripe();
        wait1ms(1000);
        
        SetLED(0,0,0,0);
        SetLED(1,0,0,0);
        SetLED(2,0,0,0);
        SetLED(3,0,0,0);
        RunLEDStripe();
        wait1ms(1000);
    }
}

