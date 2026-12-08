#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Ambient illuminance in lux; false means unavailable.
bool light_sensor_get(float* lux);

#ifdef __cplusplus
}
#endif
