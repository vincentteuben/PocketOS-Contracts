#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Screen orientation in clockwise degrees relative to the native position.
typedef enum {
    ORIENTATION_0 = 0,
    ORIENTATION_90 = 90,
    ORIENTATION_180 = 180,
    ORIENTATION_270 = 270
} orientation_t;

// False means the orientation sensor is unavailable.
bool orientation_get(orientation_t* value);

#ifdef __cplusplus
}
#endif
