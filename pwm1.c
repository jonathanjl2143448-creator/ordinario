#include <xc.h>
#include "pwm1.h"

/* PWM Initialization */
void PWM1_Initialize(void) {  
     
    /* PWM1S1P1_OUT is connected to RF3 pin */
    RF3PPS = 0x18;
    
    /* PWM1 Compare clock source = HFINTOSC */
    PWM1CLK = 0x03;  
    
    /* PWM Clock Prescale Value = 63 */
    PWM1CPRE = 0x??;
    
    PWM1PRH = 0x??;
    PWM1PRL = 0x??;
    
    /* PWM11 output is high true; PWM12 output is high-true. left-aligned mode */
    PWM1S1CFG = 00;
        
    PWM1S1P1H = 0x??;
    PWM1S1P1L = 0x??;
   
    
     /* PWMC is enabled; reload registers */
    PWM1CON = 0x84;
}
