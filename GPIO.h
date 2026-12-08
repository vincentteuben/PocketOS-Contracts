#pragma once

#include <stdint.h>

class GPIO
{
public:
    enum class Mode : uint8_t { Input, Output, InputPullUp, InputPullDown };

    virtual ~GPIO() = default;

    // Pin numbers are defined by the platform; false if unsupported.
    virtual bool set_mode(uint32_t pin, Mode mode) = 0;
    virtual bool digital_read(uint32_t pin, bool& value) const = 0;
    virtual bool digital_write(uint32_t pin, bool value) = 0;
    // Analog input voltage in millivolts.
    virtual bool analog_read(uint32_t pin, uint32_t& millivolts) const = 0;
};
