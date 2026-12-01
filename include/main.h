#include <libopencm3/stm32/rcc.h>
#include "hw.h"

control_handle servo1={TIM3, TIM_OC1};
control_handle servo2={TIM3, TIM_OC2};
control_handle servo3={TIM3, TIM_OC3};
control_handle servo4={TIM3, TIM_OC4};

control_handle RF_engine={TIM2, TIM_OC1, GPIOA, GPIO4};
control_handle LF_engine={TIM2, TIM_OC1, GPIOA, GPIO5};
control_handle RB_engine={TIM2, TIM_OC1, GPIOB, GPIO2};
control_handle LB_engine={TIM2, TIM_OC1, GPIOB, GPIO12};

void TIMER_SERVO_SETUP(void);
void TIMER_ENGINE_SETUP(void);
void GPIO_SETUP(void);
