#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Pseudorandom numbers for applications and games, not cryptography.
uint32_t random_get(void);
void random_seed(uint32_t seed);

#ifdef __cplusplus
}
#endif
