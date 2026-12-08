#pragma once

#include <stdint.h>

class Microphone
{
public:
    virtual ~Microphone() = default;

    // Signed PCM16, 44100 Hz, mono. Counts are samples, not bytes.
    static constexpr uint32_t SAMPLE_RATE = 44100;
    virtual uint32_t available() const = 0;
    // Nonblocking; returns the number of samples copied.
    virtual uint32_t read(int16_t* samples, uint32_t capacity) = 0;
};
