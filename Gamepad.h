#pragma once

#include <stdint.h>

class Gamepad
{
public:
    enum Button : uint32_t
    {
        A = 1u << 0, B = 1u << 1, X = 1u << 2, Y = 1u << 3,
        Up = 1u << 4, Down = 1u << 5, Left = 1u << 6, Right = 1u << 7,
        L1 = 1u << 8, R1 = 1u << 9, Start = 1u << 10, Select = 1u << 11,
        L3 = 1u << 12, R3 = 1u << 13
    };

    struct State
    {
        uint32_t buttons;
        int16_t left_x, left_y, right_x, right_y;
        uint16_t left_trigger, right_trigger;
    };

    virtual ~Gamepad() = default;

    // Axes: -32767..32767, center 0, positive right/up.
    // Triggers: 0..65535. False if disconnected.
    virtual bool get(State& state) const = 0;
};
