#pragma once

#include <stdint.h>

class Power
{
public:
    virtual ~Power() = default;

    // Returns false if the battery status is unavailable.
    virtual bool get_battery_percent(uint8_t& percent) const = 0;
    virtual bool is_charging() const = 0;
    virtual bool is_external_power() const = 0;
};
