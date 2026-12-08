#pragma once

#include <stdint.h>

class Clock
{
public:
    // UTC Gregorian calendar. No timezone or daylight-saving conversion.
    struct Time
    {
        uint8_t hour, minute, second;
    };

    struct Date
    {
        uint16_t year;
        uint8_t month, day;
    };

    struct DateTime
    {
        Date date;
        Time time;
    };

    virtual ~Clock() = default;

    // False means unavailable or invalid input; failed setters change nothing.
    virtual bool get_time(Time& value) const = 0;
    virtual bool set_time(const Time& value) = 0;
    virtual bool get_date(Date& value) const = 0;
    virtual bool set_date(const Date& value) = 0;
    // Atomic read/write of the date and time together.
    virtual bool get(DateTime& value) const = 0;
    virtual bool set(const DateTime& value) = 0;
    // Unix seconds in UTC; -1 when unavailable or before the Unix epoch.
    virtual int64_t now() const = 0;
};
