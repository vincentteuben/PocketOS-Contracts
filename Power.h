//
//  ####   ###  #   # ##### ####
//  #   # #   # #   # #     #   #
//  ####  #   # # # # ####  ####
//  #     #   # ## ## #     #  #
//  #      ###  #   # ##### #   #
//
//  PocketOS - power contract
//
//  Report battery status and the power source.
//
//       External power
//             |
//             v
//       +-----------+     +-----------+
//       |   Device  |<--->| [###### ] |
//       +-----------+     +-----------+
//                            Battery
//
//      How much juice do we have left? ;-)
//

#pragma once

// Includes
#include <stdint.h>

class Power {
public:
    // Destroy the power.
    virtual ~Power() = default;

    // Returns false if the battery status is unavailable.
    // Read the battery charge in percent.
    virtual bool get_battery_percent( uint8_t& percent ) const = 0;

    // Check whether the battery is charging.
    virtual bool is_charging() const = 0;

    // Check whether external power is present.
    virtual bool is_external_power() const = 0;
};
