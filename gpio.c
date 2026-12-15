
#include <xc.h>
#include "gpio.h"

/* PortA initialization */
void PortA_Initialize(void)
{
    /* Clear register */
    LATA = 0x00;
    
    ANSELA = 0x??;
    
    WPUA = 0x??;
        
    TRISA = 0x??;
}

/* PortB initialization */
void PortB_Initialize(void)
{
    /* Clear register */
    LATB = 0x00;
    
    ANSELB = 0x??;
    
    WPUB = 0x??;
        
    TRISB = 0x??;
}

/* PortC initialization */
void PortC_Initialize(void)
{
    /* Clear register */
    LATC = 0x00;
    
    ANSELC = 0x??;
    
    WPUC = 0x??;
        
    TRISC = 0x??;
}
    
/* PortD initialization */
void PortD_Initialize(void)
{
    /* Clear register */
    LATD = 0x00;
    
    ANSELD = 0x??;
    
    WPUD = 0x??;
        
    TRISD = 0x??;
}

/* PortE initialization */
void PortE_Initialize(void)
{
    /* Clear register */
    LATE = 0x00;
    
    ANSELE = 0x??;
    
    WPUE = 0x??;
        
    TRISE = 0x??;
}    

/* PortF initialization */
void PortF_Initialize(void)
{
    /* Clear register */
    LATF = 0x08;
    
    ANSELF = 0x??;
    
    WPUF = 0x??;
        
    TRISF = 0x??;
}
