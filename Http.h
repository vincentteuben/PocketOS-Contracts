#pragma once

#include <stdint.h>

class Http
{
public:
    virtual ~Http() = default;

    // Bounded HTTP(S) GET; returns only after completion or timeout.
    // Status is the HTTP response code, including non-2xx responses.
    // False means transport failure, timeout, invalid input or insufficient
    // capacity. Never writes more than capacity bytes to the caller's buffer.
    virtual bool get(const char* url, void* data, uint32_t capacity,
                     uint32_t& size, uint16_t& status,
                     uint32_t timeout_ms) = 0;
};
