#pragma once

#include <stdint.h>

class Keyboard
{
public:
    // USB HID keyboard usage IDs; independent of the active text layout.
    struct Event
    {
        uint16_t key;
        bool pressed;
    };

    virtual ~Keyboard() = default;

    virtual bool is_down(uint16_t key) const = 0;
    // The event queue consumes events in order. A false result means empty.
    virtual bool read(Event& event) = 0;
};
