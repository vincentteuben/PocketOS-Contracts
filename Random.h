//
//  ####   ###  #   # ####   ###  #   #
//  #   # #   # ##  # #   # #   # ## ##
//  ####  ##### # # # #   # #   # # # #
//  #  #  #   # #  ## #   # #   # #   #
//  #   # #   # #   # ####   ###  #   #
//
//  PocketOS - random contract
//
//  Provide pseudorandom numbers for applications and games.
//
//         seed                 get()
//           |                    ^
//           v                    |
//      +----------------------------+
//      |      Random generator      |
//      +----------------------------+
//
//      For games, not for your encryption keys ;-)
//

#pragma once

// Includes
#include <stdint.h>

class Random {
public:
    // Destroy the random.
    virtual ~Random() = default;

    // Pseudorandom numbers for applications and games, not cryptography.
    // Get the next pseudorandom value.
    virtual uint32_t get() = 0;

    // Set the generator's seed.
    virtual void seed( uint32_t seed ) = 0;
};
