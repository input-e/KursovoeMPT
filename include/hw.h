#include <libopencm3/stm32/rcc.h>
#include <libopencm3/stm32/gpio.h>
#include <libopencm3/stm32/timer.h>

#define ENGINE_TIM TIM2
#define SERVO_TIM TIM3

void TIMER_SERVO_SETUP(void);
void TIMER_ENGINE_SETUP(void);
void GPIO_SETUP(void);
void set_servo_angle(uint8_t angle, enum tim_oc_id type);
void set_engine_speed(uint8_t speed, enum tim_oc_id type);

typedef enum {
    FORWARD,
    REVERSE
}Direction;

typedef enum {
    FRONT_LEFT_EN,
    FRONT_RIGHT_EN,
    REAR_LEFT_EN,
    REAR_RIGHT_EN
}Wheel;

typedef struct {
    enum tim_oc_id;
    // uint16_t Timer; (TIM_OCx)
    // DIRECTION pin 
    // DIRECTION port 
}Engine;

typedef struct {
    
} Servo;
