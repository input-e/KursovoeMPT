#include "hw.h"

void set_servo_angle(uint8_t angle, control_handle *servo){
    if (angle > 180) angle = 180;
    timer_set_oc_value(servo->timer, servo->oc, (uint32_t)(angle*11+500));
}

void set_engine_speed(uint8_t speed, control_handle *engine){
    timer_set_oc_value(engine->timer, engine->oc, (uint32_t)speed*39);
}

void set_rotation_direction(Direction direction, control_handle *engine){
    if(direction == FORWARD)
    gpio_set(engine->port, direction);
    else if (direction == REVERSE)
    gpio_clear(engine->port, direction);
}