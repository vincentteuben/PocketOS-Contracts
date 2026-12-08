#pragma once

#include <stdint.h>

class LightSensor
{
public:
    virtual ~LightSensor() = default;

    // Ambient illuminance in lux; false means unavailable.
    virtual bool get(float& lux) const = 0;
};
