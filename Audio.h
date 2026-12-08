#pragma once

#include <stdint.h>

class Audio
{
public:
    // Signed PCM16, 44100 Hz, stereo, interleaved left/right.
    // All counts are stereo frames, not individual samples or bytes.
    static constexpr uint32_t SAMPLE_RATE = 44100;
    static constexpr uint8_t CHANNELS = 2;

    virtual ~Audio() = default;

    virtual uint32_t available() const = 0;
    // Nonblocking: returns the number of frames accepted.
    virtual uint32_t write(const int16_t* samples, uint32_t frames) = 0;
    virtual void clear() = 0;
    // Volume in percent (0..100).
    virtual void set_volume(uint8_t percent) = 0;
};
