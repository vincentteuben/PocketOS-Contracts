#pragma once

#include <stdint.h>

class Console
{
public:
    virtual ~Console() = default;

    // Byte-stream console; UTF-8 is the text convention.
    // Read/write are nonblocking and return the number of bytes transferred.
    virtual uint32_t available() const = 0;
    virtual uint32_t read(void* data, uint32_t capacity) = 0;
    virtual uint32_t write(const void* data, uint32_t size) = 0;
};
