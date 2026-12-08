// 8 LEDS continously(Forward Train and Reverse Train)

// Approach 1: With using for loop for forward and reverse
/*
#include<pic.h>

#define _XTAL_FREQ 20000000 // 20MHz Crystal Frequency for Delay

void main()
{
	TRISD = 0X00; // Here Selecting all pins as output port from port D and here in binary 	0000 0000 and 0-->output, 1--->input in tris
	PORTD = 0X00; // Here setting all the leds connected to port c are low(0) or off state and 0-->led off, 1-->led on in port
	 
   int i;  // Here declaring int i outside the main function because it can handle both the positive and negative values
    while(1)
    {
         
       // Forward train
       for(i=0;i<8;i++)
       {
          PORTD = (1<<i);  // Here left shift and here each time a led in each bit gets on moves towards left
          __delay_ms(400);   // Here delay time is 0.4s or 400ms
       }

       // Reverse train
       for(i=7;i>=0;i--)
       {
          PORTD = (1<<i);  // Here right shift and here each time a led in each bit gets on moves towards left
          __delay_ms(400);  // Here delay time is 0.4s or 400ms
         
         if(i==0)
             break;  // When to avoid infinite loop means, if it reaches the last led in reverse means it breaks the reverse for loop and again starts with while
         
       } 
    }
}  */




// Approach 2: Without using for loop for forward
/*#include<pic.h>

#define _XTAL_FREQ 20000000 // 20MHz Crystal Frequency for Delay

int main()
{
	TRISD = 0X00; // Here Selecting all pins as output port and here in binary 	0000 0000
	PORTD = 0X00; // Here setting all the leds connected to port c are low(0) or off state
	
	while(1)
	{
        // Forward train
		PORTD = 0X01;   // 01---> 0000 0001 and Here 1st led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 1 

        PORTD = 0X02;    // 02----> 0000 0010 and Here 2nd led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 2
    
        PORTD = 0X04;     // 04----> 0000 0100 and Here 3rd led gets on
		__delay_ms(400);   // delay time(0.4 sec or 400ms) taken for led 3

        PORTD = 0X08;     // 08----> 0000 1000 and Here 4th led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 4

        PORTD = 0X10;     // 10----> 0001 0000 and Here 5th led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 5

        PORTD = 0X20;     // 20----> 0010 0000 and Here 6th led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 6

        PORTD = 0X40;      // 40----> 0100 0000 and Here 7th led gets on
		__delay_ms(400);   // delay time(0.4 sec or 400ms) taken for led 7
		
        PORTD = 0X80;      // 80----> 1000 0000 and Here 8th led gets on
		__delay_ms(400);    // delay time(0.4 sec or 400ms) taken for led 8


       // Reverse Train
        PORTD = 0X80;      // 80----> 1000 0000 and Here 8th led gets on
		__delay_ms(400);    // delay time(0.4 sec or 400ms) taken for led 8

        PORTD = 0X40;      // 40----> 0100 0000 and Here 7th led gets on
		__delay_ms(400);   // delay time(0.4 sec or 400ms) taken for led 7

         PORTD = 0X20;     // 20----> 0010 0000 and Here 6th led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 6

        PORTD = 0X10;     // 10----> 0001 0000 and Here 5th led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 5

         PORTD = 0X08;     // 08----> 0000 1000 and Here 4th led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 4

         PORTD = 0X04;     // 04----> 0000 0100 and Here 3rd led gets on
		__delay_ms(400);   // delay time(0.4 sec or 400ms) taken for led 3

        PORTD = 0X02;    // 02----> 0000 0010 and Here 2nd led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 2

		PORTD = 0X01;   // 01---> 0000 0001 and Here 1st led gets on
		__delay_ms(400);  // delay time(0.4 sec or 400ms) taken for led 1 
        
		
	}
	} */




// Cumulative Fill & Reverse Clear Effect Led train (Train Accumulation)
// Here we use set bit-manipulation for forward fill and clear bit-manipulation for reverse clear


#include <pic.h>
	
#define _XTAL_FREQ 20000000 // 20MHz Crystal Frequency

void main()
{
    TRISD = 0x00; // All pins in PORTD set as OUTPUT and here 0 means output and 1 means input in tris
    PORTD = 0x00; // All LEDs OFF initially and here 0 means off and 1 means on in port
    
    int i;
    
    while(1)
    {
        // 1. Forward Fill: Turn ON LEDs 1 by 1 without turning OFF previous LEDs
        PORTD = 0x00; //Initially all LEDS are off
        for(i = 0; i < 8; i++)
        {
            PORTD = PORTD | (1 << i); // Accumulates ON state and here set bit-manipulation 
                                      // used here to set the bit to 1 in each iteration to 
                                       //on each led on each iteration without turning off the previous one
            __delay_ms(300);  // delay time is (0.3s or 300ms)
        }

        // 2. Reverse Unfill: Turn OFF LEDs 1 by 1 from 8th to 1st
        for(i = 7; i >= 0; i--)
        {
            PORTD = PORTD & ~(1 << i); // Clears bit 1 by 1 and Here the leds from 
                                        // reverse 8th led to 1st led gets off in each reverse iteration
            __delay_ms(300);    // delay time is (0.3s or 300ms)
        }
    }
}  
	
	
	
	