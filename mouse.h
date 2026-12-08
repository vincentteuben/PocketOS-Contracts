#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Absolute coordinates in display pixels; buttons are a bit mask.
enum { MOUSE_LEFT = 1, MOUSE_RIGHT = 2, MOUSE_MIDDLE = 4 };

typedef struct {
    int32_t x;
    int32_t y;
    uint8_t buttons;
} mouse_state_t;

// Returns false when no mouse is available.
bool mouse_get(mouse_state_t* state);

#ifdef __cplusplus
}
#endif
