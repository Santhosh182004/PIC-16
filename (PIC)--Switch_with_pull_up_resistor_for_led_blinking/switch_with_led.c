//Program 4: Interfacing Switch with LED (Pull-up Logic)

// Approach 1: (Simple version)
#include<pic.h>

void main()
{
	TRISB = 0XF0;  // Here in binary ----> 1111 0000 and here (RB0-RB3)pins in PORTB are output port and (RB4-RB7)pins in Input port

	
	while(1)
	{
		if(RB5==1)  //  so here IN this RB5 pin connected to input peripheral device switch and if switch not pressed(1) means LED Connected to that RB1 PIN gets on
		{
		RB1 = 1;  // so here a LED is connected with RB1 PIN from (RB0-RB3) Input port
		}
		
		else   
		{
		RB1 = 0;
		}
	}
	}	


// Approach 2(Code Readability and better version)
// Here additionally macros used for pin mapping for switch interfacing with Input port and led interfacing with output port
/*
#include <pic.h>

// Macros for pin mapping (outside main)
#define SWITCH  RB5
#define LED     RB1

void main()
{
    // TRISB = 1111 0000 
    // RB0-RB3 = Output pins (0)
    // RB4-RB7 = Input pins (1)
    TRISB = 0xF0;  
    
    LED = 0; // Initial state LED OFF

    while(1)
    {
        if(SWITCH == 1) // Switch released (Pull-up HIGH)
        {
            LED = 1;    // Turn ON LED
        }
        else            // Switch pressed (Connected to GND / LOW)
        {
            LED = 0;    // Turn OFF LED
        }
    }
} */