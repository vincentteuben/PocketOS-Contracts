//
//  #   # ##### ##### #   #  ###  ####  #   #
//  ##  # #       #   #   # #   # #   # #  #
//  # # # ####    #   # # # #   # ####  ###
//  #  ## #       #   ## ## #   # #  #  #  #
//  #   # #####   #   #   #  ###  #   # #   #
//
//  PocketOS - network contract
//
//  Control connectivity without exposing the network driver.
//
//       connect(ssid, password)
//                |
//                v
//         +-------------+             +------------+
//         |   Network   | ~ ~ ~ ~ ~ ~ | Wi-Fi AP   |
//         +-------------+             +------------+
//                |
//                v
//         Connection state / IP address
//
//      Accepted does not mean connected yet.
//

#pragma once

// Includes
#include <stdint.h>

class Network {
public:
    // Destroy the network.
    virtual ~Network() = default;

    // Check whether the network is connected.
    virtual bool is_connected() const = 0;

    // Writes a NUL-terminated IPv4 or IPv6 address on success.
    // Read the IP address into the caller's buffer.
    virtual bool get_ip_address( char* address, uint32_t capacity ) const = 0;

    // Starts a Wi-Fi connection; true means the request was accepted.
    // The credentials are borrowed for the duration of this call only.
    // Request a connection to a Wi-Fi network.
    virtual bool connect( const char* ssid, const char* password ) = 0;

    // Disconnect from the network.
    virtual void disconnect() = 0;
};
