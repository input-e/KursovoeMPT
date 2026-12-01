#include <libopencm3/stm32/timer.h>
#include <libopencm3/stm32/gpio.h>

typedef enum {
    FORWARD,
    REVERSE
}Direction;

typedef struct {
    uint32_t timer;
    enum tim_oc_id oc; 
    uint32_t port; // DIRECTION port (for motion motor)
    uint16_t pin // DIRECTION pin (for motion motor)
}control_handle;

void set_servo_angle(uint8_t angle, control_handle *servo);
void set_engine_speed(uint8_t speed, control_handle *engine);
void set_rotation_direction(Direction direction, control_handle *engine);
