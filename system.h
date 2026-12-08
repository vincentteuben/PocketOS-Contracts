#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Read-only UTF-8 version string, valid for the lifetime of the system.
const char* system_version(void);
// True means the platform accepted the request; it may not return.
bool system_reset(void);
bool system_shutdown(void);

#ifdef __cplusplus
}
#endif
