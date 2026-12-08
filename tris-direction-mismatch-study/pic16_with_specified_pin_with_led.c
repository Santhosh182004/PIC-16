 /*Specific Pin LED Blinking:
  Aim: Blink the LED connected to RC1 using hexadecimal/byte-wise control.
*/

// Approach 1: Byte-Addressing (Byte-wise)
/*#include <pic.h>

int main()
{
    TRISC = 0x00;     // Setting all pins(C0- C7) set as output PORT here
    PORTC = 0x00;     // Initially all leds connected to port c are low so in off position

    while(1)
    {
        PORTC = 0x02; // Only PORTC PIN1 HIGH AND LED connected to that pin GETS ON // Here 0x02 means in binary rerpresentation---> 02---> 0000 0010 , so here 1st led gets on
        delay();

        PORTC = 0x00; // All PINS IN PORTC BECOMES  LOW AND THEREFORE LED connected to port C GETS OFF 
        delay();
    }
} 

void delay()
{
    unsigned int i;
    for(i = 0; i <= 20000; i++);
} */





/* // Approach 2: Individual Pin control  (Practical usage best)
   Aim: Blink only the LED connected to RC1 using direct bit control.*/

/*#include <pic.h>

int main()
{
    TRISC = 0x00;    // Set PORTC all pins(RC0-RC7) as output port because here "0" means output port and "1" means input port
    RC1 = 0;         // Initially selecting specific pin or register form portC  or RC1 LOW

    while(1)
    {
        RC1 = 1;     // RC1 HIGH AND LED CONNECTED TO RC1 PIN GETS ON
        delay();

        RC1 = 0;     // RC1 LOW AND LED CONNECTED TO RC1 PIN GETS OFF
        delay();
    }
} 

void delay()
{
    unsigned int i;
    for(i = 0; i <= 20000; i++);
}  */



// Trisc configuration
#include <pic.h>

void delay()
{
    unsigned int i;
    for(i = 0; i <= 20000; i++);
}

int main()
{
    TRISC = 0x0F;                    // Binary: 0000 1111 
 // but in tris 0 --> output and 1 means input, Therefore it becomes 1111 0000 , and now 
    PORTC = 0x00;     // Initially all LOW

    while(1)
    {
        PORTC = 0x02; // Only PORTC PIN1 HIGH AND LED GETS ON // Here 0x02 means in binary rerpresentation---> 02---> 0000 0010 , so here 1st led gets on
        delay();

        PORTC = 0x00; // All PINS IN PORT BECOMES  LOW AND THEREFORE LED GETS OFF 
        delay();
    }
} 