#pragma once

#include <stdint.h>

class Accelerometer
{
public:
    virtual ~Accelerometer() = default;

    // Device axes: +X right, +Y up, +Z out of the screen.
    // Acceleration including gravity, in m/s^2; false if unavailable.
    virtual bool get(float& x, float& y, float& z) const = 0;
};
