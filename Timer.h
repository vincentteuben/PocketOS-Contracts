#pragma once

#include <stdint.h>

class Timer
{
public:
    virtual ~Timer() = default;

    // Monotonic time since startup; independent of the calendar clock.
    virtual uint64_t millis() const = 0;
    virtual uint64_t micros() const = 0;
};
