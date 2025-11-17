#include<reg51.h>

sbit red = P1^0;     // Red LED on P1.0
sbit yellow = P1^1;  // Yellow LED on P1.1
sbit green = P1^2;   // Green LED on P1.2

void delay(unsigned int time_ms) {
    unsigned int i, j;
    for(i=0; i<time_ms; i++)
        for(j=0; j<1275; j++);
}

void main() {
    red = 0; yellow = 0; green = 0;
    
    while(1) {
        // Green Light - 2 seconds
        green = 1; red = 0; yellow = 0;
        delay(2000);
        
        // Yellow Light - 2 seconds  
        green = 0; yellow = 1; red = 0;
        delay(2000);
        
        // Red Light - 2 seconds
        green = 0; yellow = 0; red = 1;
        delay(2000);
    }
}