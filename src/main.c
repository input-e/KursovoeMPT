#include "main.h"

int main (void){
    rcc_clock_setup_pll(&rcc_hse_configs[RCC_CLOCK_HSE8_24MHZ]);
    TIMER_ENGINE_SETUP();
    TIMER_SERVO_SETUP();
    GPIO_SETUP();
    while (1){

    }
    return 0;
}


