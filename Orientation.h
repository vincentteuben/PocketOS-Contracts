#pragma once

#include <stdint.h>

class Orientation
{
public:
    // Screen orientation in clockwise degrees relative to the native position.
    enum class Rotation : uint16_t
    {
        Deg0 = 0,
        Deg90 = 90,
        Deg180 = 180,
        Deg270 = 270
    };

    virtual ~Orientation() = default;

    // False means the orientation sensor is unavailable.
    virtual bool get(Rotation& value) const = 0;
};
