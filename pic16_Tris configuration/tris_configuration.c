// Trisc configuration

// Approach 1: Byte wise
/*#include <pic.h>

void delay()
{
    unsigned int i;
    for(i = 0; i <= 20000; i++);
}

int main()
{
    TRISC = 0xF0;                    // Binary: 0000 1111 
 // but in tris 0 --> output and 1 means input, Therefore it becomes 1111 0000 , and now 
    PORTC = 0x00;     // Initially all LOW

    while(1)
    {
        PORTC = 0x02; // Only PORTC PIN1 HIGH AND LED GETS ON // Here 0x02 means in binary rerpresentation---> 02---> 0000 0010 , so here 1st led gets on
        delay();

        PORTC = 0x00; // All PINS IN PORT BECOMES  LOW AND THEREFORE LED GETS OFF 
        delay();
    }
} */


// Approach 2: (Tris configuration with Individual pin Control)
#include <htc.h> // or <xc.h> / <pic.h>

// Macros for pin Mapping(outside main)
#define led RB0
#define sw  RB1

void main()
{
    TRISB0 = 0; // Pin RB0-va specific-ah Output-ah set pannudhu
    TRISB1 = 1; // Pin RB1-va specific-ah Input-ah set pannudhu

    while(1) 
    {
        if(sw == 1)  // here(sw==1) means switch not pressed or switch released(pull high)
        {
            led = 1;  // Led gets ON
        } 
        else   // (sw==0) means switch pressed
        {
            led = 0; // LED gets off which is connected with 
        }
    }
}