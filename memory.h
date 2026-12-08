#pragma once

#include <stdint.h>

class Memory
{
public:
    virtual ~Memory() = default;

    // RAM available to the system, in bytes.
    virtual uint64_t get_total() const = 0;
    virtual uint64_t get_free() const = 0;
};
