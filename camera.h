#pragma once

#include <stdint.h>

class Camera
{
public:
    virtual ~Camera() = default;

    virtual uint32_t get_resolution_x() const = 0;
    virtual uint32_t get_resolution_y() const = 0;
    // RGB888, tightly packed, row-major, top-left origin, R/G/B bytes.
    // Copies one complete frame, or returns false if none is ready or
    // capacity (in bytes) is insufficient. Does not block for a frame.
    virtual bool capture(uint8_t* pixels, uint32_t capacity) = 0;
};
