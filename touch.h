#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Active contacts in display pixels; IDs remain stable until release.
typedef struct {
    uint32_t id;
    int32_t x;
    int32_t y;
} touch_contact_t;

// Copies up to capacity active contacts; returns the number copied.
// A null buffer or zero capacity copies no contacts.
uint32_t touch_get(touch_contact_t* contacts, uint32_t capacity);

#ifdef __cplusplus
}
#endif
