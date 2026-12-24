//
//  ####   ###   ###  ##### #      ###   ###  ####  ##### ####
//  #   # #   # #   #   #   #     #   # #   # #   # #     #   #
//  ####  #   # #   #   #   #     #   # ##### #   # ####  ####
//  #   # #   # #   #   #   #     #   # #   # #   # #     #  #
//  ####   ###   ###    #   #####  ###  #   # ####  ##### #   #
//
//  PocketOS - bootloader contract
//
//  The minimum services needed to communicate, store and boot a kernel.
//
//      +------------+     +-------------------------+
//      | Byte link  |<--->|       BOOTLOADER        |
//      +------------+     +------------+------------+
//                                      |
//                             +--------v--------+
//                             | Persistent data |
//                             |   image @ addr  |
//                             +--------+--------+
//                                      |
//                               header + CRC32
//                                      |
//                             +--------v--------+
//                             |     KERNEL      |
//                             +-----------------+
//
//      A valid CRC is not a signature.
//

#pragma once

// Includes
#include <stdint.h>

class Bootloader {
public:
    // Destroy the bootloader.
    virtual ~Bootloader() = default;

    // Nonblocking byte communication. False means no byte was transferred.
    // On failed reception, the output byte remains unchanged.
    // Try to transmit a single byte.
    virtual bool tx( uint8_t byte ) = 0;

    // Try to receive a single byte.
    virtual bool rx( uint8_t* byte ) = 0;

    // Persistent byte-addressable memory. Addresses are in [0, capacity()).
    // Successful writes survive a restart; no separate flush is required.
    // Invalid addresses and null output pointers fail.
    // Get the number of addressable bytes.
    virtual uint32_t capacity() const = 0;

    // Write one persistent byte.
    virtual bool write( uint32_t address, uint8_t byte ) = 0;

    // Read one persistent byte.
    virtual bool read( uint32_t address, uint8_t* byte ) = 0;

    // Validate the image header and payload CRC32, load and execute a kernel
    // stored at address. The caller selects the image; no automatic policy.
    // True means the kernel was called and returned; result is its return code.
    // False means boot failed; result remains unchanged. Null result fails.
    // Payloads are target-specific. CRC32 is not an authenticity check.
    // Validate and boot the image at the requested address.
    virtual bool boot( uint32_t address, int32_t* result ) = 0;
};
