//2 Switch ? 2 LED in pic16 (Using 2 pull up resistors)

// Approach 1: (Bit-Level (Pin-by-Pin) Control Approach using If-Else Conditions)
/*#include<pic.h>


int main()
{
	TRISC = 0X0F;  // In binary---> 0000 1111 that measn (RC0-RC3)Pins are input port pins and (RC4-RC7)Pins are output port pins
	
	while(1)
	{
		if(RC0==1)
		{
		RC4 = 1;	
	    }
	    else
	    {
		  RC4 = 0;
		}
		
		if(RC2==1)
		{
			RC6=1;
		}
		else
		{
			RC6 = 0;
		}
	}
	} */


// Approach 2: Using macros
#include <pic.h>

// Macros for mapping 2 leds and 2 switches for better code readability (here creation of macros does not create extra memory)
#define SW1  RC0
#define LED1 RC4

#define SW2  RC2
#define LED2 RC6

void main()
{
    TRISC = 0x0F;

    while(1)
    {
        if(SW1 == 1)
            LED1 = 1;
        else
            LED1 = 0;

        if(SW2 == 1)
            LED2 = 1;
        else
            LED2 = 0;
    }
}

			   
    	
