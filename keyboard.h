#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// USB HID keyboard usage IDs; independent of the active text layout.
// The event queue consumes events in order. A false result means empty.
typedef struct {
    uint16_t key;
    bool pressed;
} keyboard_event_t;

bool keyboard_is_down(uint16_t key);
bool keyboard_read(keyboard_event_t* event);

#ifdef __cplusplus
}
#endif
