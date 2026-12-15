
#include <xc.h>
#include "clock.h"

void CLOCK_Initialize(void)
{
    /* HFINTOSC enabled */
    OSCEN = 0x??;
    
    /* HFINTOSC = 64 MHz */
    OSCFRQ = 0x??;
    
    /* Clock source = HFINTOSC, Clock Divider = 0 */
    OSCCON1 = 0x??;
    
    /* Clear clock switch flag */
    PIR0 &= 0xF7;    
}
