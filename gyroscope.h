#pragma once

#include <stdint.h>

class Gyroscope
{
public:
    virtual ~Gyroscope() = default;

    // Device axes: +X right, +Y up, +Z out of the screen.
    // Right-hand angular velocity in degrees/s; false if unavailable.
    virtual bool get(float& x, float& y, float& z) const = 0;
};
