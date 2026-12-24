//
//  ##### ##### #   # ##### ####
//    #     #   ## ## #     #   #
//    #     #   # # # ####  ####
//    #     #   #   # #     #  #
//    #   ##### #   # ##### #   #
//
//  PocketOS - timer contract
//
//  Measure elapsed time since startup using a monotonic clock.
//
//       Startup
//          |
//          v
//          +-----+-----+-----+-----+-----> time
//          0     1     2     3     4
//
//      millis() : milliseconds
//      micros() : microseconds
//
//      The passage of time, not the time of day.
//

#pragma once

// Includes
#include <stdint.h>

class Timer {
public:
    // Destroy the timer.
    virtual ~Timer() = default;

    // Monotonic time since startup; independent of the calendar clock.
    // Get monotonic time since startup in milliseconds.
    virtual uint64_t millis() const = 0;

    // Get monotonic time since startup in microseconds.
    virtual uint64_t micros() const = 0;
};
