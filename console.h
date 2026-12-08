#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Byte-stream console; UTF-8 is the text convention.
// Read/write are nonblocking and return the number of bytes transferred.
uint32_t console_available(void);
uint32_t console_read(void* data, uint32_t capacity);
uint32_t console_write(const void* data, uint32_t size);

#ifdef __cplusplus
}
#endif
