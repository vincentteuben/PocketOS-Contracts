#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Monotonic time since startup; independent of the calendar clock.
uint64_t timer_millis(void);
uint64_t timer_micros(void);

#ifdef __cplusplus
}
#endif
