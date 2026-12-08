#pragma once

#include <stdint.h>

class Touch
{
public:
    // Active contacts in display pixels; IDs remain stable until release.
    struct Contact
    {
        uint32_t id;
        int32_t x;
        int32_t y;
    };

    virtual ~Touch() = default;

    // Copies up to capacity active contacts; returns the number copied.
    // A null buffer or zero capacity copies no contacts.
    virtual uint32_t get(Contact* contacts, uint32_t capacity) const = 0;
};
