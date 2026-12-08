#pragma once

#include <stdint.h>

class Random
{
public:
    virtual ~Random() = default;

    // Pseudorandom numbers for applications and games, not cryptography.
    virtual uint32_t get() = 0;
    virtual void seed(uint32_t seed) = 0;
};
