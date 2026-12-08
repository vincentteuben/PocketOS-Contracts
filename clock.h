#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// UTC Gregorian calendar. No timezone or daylight-saving conversion.
typedef struct {
    uint8_t hour, minute, second;
} clock_time_t;

typedef struct {
    uint16_t year;
    uint8_t month, day;
} clock_date_t;

typedef struct {
    clock_date_t date;
    clock_time_t time;
} clock_datetime_t;

// False means unavailable or invalid input; failed setters change nothing.
bool clock_time_get(clock_time_t* value);
bool clock_time_set(const clock_time_t* value);
bool clock_date_get(clock_date_t* value);
bool clock_date_set(const clock_date_t* value);
// Atomic read/write of the date and time together.
bool clock_get(clock_datetime_t* value);
bool clock_set(const clock_datetime_t* value);
// Unix seconds in UTC; -1 when unavailable or before the Unix epoch.
int64_t clock_now(void);

#ifdef __cplusplus
}
#endif
