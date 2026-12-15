
#include <xc.h>
#include "main.h"
#include "clock.h"
#include "gpio.h"
#include "timer0.h"
#include "lcd.h"
#include "ioc.h"
#include "adc.h"
#include "pwm1.h"


unsigned char status;

void main(void) {
    
   // volatile unsigned char status = 1;
    char Vadc_string[12];
    float Vadc=0;
    
    /* System Clock Initialization */
    CLOCK_Initialize();
    
     /* Config Timer0 */
    TIMER0_Initialize();
    
    TIMER0_Delay_ms(100);
    
    /* Config PortA */
    PortA_Initialize();
    
    /* Config PortB */
    PortB_Initialize();

    /* Config PortC */
    PortC_Initialize();
    
    /* Config PortD */
    PortD_Initialize();
    
    /* Config PortE */
    PortE_Initialize();
    
    /* Config PortF */
    PortF_Initialize();
    
    /* Config ADC */
    ADC_Initialize();
    
    /* PWM1 Initialization */
    PWM1_Initialize();
   
     /* Config LCD */
    LCD_Initialize();
    
    LCD_CLEAR_DISPLAY();
        
    /* Config IOC */
    IOC_Initialize();
        
    /* Enable interrupts */
    ei();
    
    /* infinite loop */
    while(1)
    {
    
    
    
     /* Calcular voltaje analogico */
     Vadc = ADRES * (float)1.22E-03;    
    
     /* Convertir a string */
     sprintf(Vadc_string, "Vadc = %.2f V\n", Vadc);  
   
            
              
     } /* while */
        
    
    return;
} /* main*/
