//
//   #### #   #  #### ##### ##### #   #
//  #      # #  #       #   #     ## ##
//   ###    #    ###    #   ####  # # #
//      #   #       #   #   #     #   #
//  ####    #   ####    #   ##### #   #
//
//  PocketOS - system contract
//
//  The small interface for platform information and lifecycle control.
//
//                       +---------+
//                       | System  |
//                       +----+----+
//                            |
//             +--------------+--------------+
//             |              |              |
//          Version         Reset         Shutdown
//
//      A reset or shutdown may be the last thing we call.
//

#pragma once

// Includes
#include <stdint.h>

class System {
public:
    // Destroy the system.
    virtual ~System() = default;

    // Read-only UTF-8 version string, valid for the lifetime of the system.
    // Get the version string of the system.
    virtual const char* get_version() const = 0;

    // True means the platform accepted the request; it may not return.
    // Request a system reset.
    virtual bool reset() = 0;

    // Request a system shutdown.
    virtual bool shutdown() = 0;
};
