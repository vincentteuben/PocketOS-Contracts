#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Signed PCM16, 44100 Hz, stereo, interleaved left/right.
// All counts are stereo frames, not individual samples or bytes.
enum { AUDIO_SAMPLE_RATE = 44100, AUDIO_CHANNELS = 2 };

uint32_t audio_available(void);
// Nonblocking: returns the number of frames accepted.
uint32_t audio_write(const int16_t* samples, uint32_t frames);
void audio_clear(void);
// Volume in percent (0..100).
void audio_volume(uint8_t percent);

#ifdef __cplusplus
}
#endif
