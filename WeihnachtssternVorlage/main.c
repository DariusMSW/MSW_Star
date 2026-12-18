/*
 * Weihnachtsstern.c
 *
 * Created: 06.12.2017 13:40:40
 * Author : scol
 */ 

#include <avr/io.h>

#include "LED_Treiber.h"

#define ANZ_LED 45



uint8_t numLoopDivision (uint8_t loopNum, uint8_t Num, uint8_t divisionNum)
{
	uint8_t output=0;
	if (0<=(Num-divisionNum))
	{
		output=Num-divisionNum;
	}
	else
	{
		output=loopNum+Num-divisionNum;
	}
	return output;
}


void sternschnuppe(float hue,uint8_t schweifMax,uint8_t delay)
{
	
		for (uint8_t i=0; i<ANZ_LED; i++)
		{
			for (uint8_t schweif=0;schweif<schweifMax-1;schweif++)
			{
				SetLedHwb(numLoopDivision(ANZ_LED, i, schweif),hue, 0, (float)(schweif+1)/schweifMax);
			}
			SetLedHwb(numLoopDivision(ANZ_LED, i, schweifMax),hue, 0, 1);
			
			RunLEDStripe();
			wait1ms(delay);
		}
	
}



int main(void)
{
	
    initLED_Treiber();
    
	
	while (1) 
    {   
       
        sternschnuppe(300,10,1);
        
    }
}

