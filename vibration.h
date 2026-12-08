#pragma once

#include <stdint.h>

class Vibration
{
public:
    virtual ~Vibration() = default;

    // Nonblocking; strength 0..100 percent, duration in milliseconds.
    // Replaces the previous effect; zero strength or duration stops it.
    virtual bool start(uint8_t strength, uint32_t duration_ms) = 0;
    virtual void stop() = 0;
};
