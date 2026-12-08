#pragma once

#include <stdint.h>

class Mouse
{
public:
    enum Button : uint8_t
    {
        Left = 1,
        Right = 2,
        Middle = 4
    };

    // Absolute coordinates in display pixels; buttons are a bit mask.
    struct State
    {
        int32_t x;
        int32_t y;
        uint8_t buttons;
    };

    virtual ~Mouse() = default;

    // Returns false when no mouse is available.
    virtual bool get(State& state) const = 0;
};
