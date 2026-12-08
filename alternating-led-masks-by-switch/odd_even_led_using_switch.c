// Odd or Even led using switch

// Approach 1: Direct Pin Access
/*#include<pic.h>

bit mode = 0;

void main()
{
  TRISC = 0X00; // Here Port c is selected as output port with all pins(C0-C7) as output pins
  TRISD = 0X01; // Here PortD 1st pin (RD0) as input pin and input device switch can be connected to this 1st pin 
  PORTC = 0X00; 
  while(1){
  if(RD0==0) // SWITCH PRESSED
  {
	  mode = !mode; // Toggling happens here if mode 0 means it becomes 1 or if mode 1 means it becomes 0
	  while(RD0==0); // Here while(RD0==0) used to wait until the switch released.
	  
  }
  
  if(mode == 0)
  {
	  PORTC = 0X55; // EVEN leds on ---> 55---> 0101 0101
   }
   else
   {
	   PORTC = 0XAA; //ODD leds on ----> AA---> 1010 1010
	}
	}  
}  */


// Approach 2 — Using Macros / Pin Mapping
#include<pic.h>

bit mode = 0;
#define SW RD0  // Macros mapping for switch connected with RD0 pin


void main()
{
  TRISC = 0X00; // Here Port c is selected as output port with all pins(C0-C7) as output pins
  TRISD = 0X01; 
  PORTC = 0X00; 
  while(1){
  if(SW==0) // SWITCH PRESSED
  {
	  mode = !mode; // Toggling happens here if mode 0 means it becomes 1 or if mode 1 means it becomes 0
	  while(SW==0); // Here while(SW==0) used to wait until the switch released.
	  
  }
  
  if(mode == 0)
  {
	  PORTC = 0X55; // EVEN leds on ---> 55---> 0101 0101
   }
   else
   {
	   PORTC = 0XAA; //ODD leds on ----> AA---> 1010 1010
	}
	}  
} 	  
	  