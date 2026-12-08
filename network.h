#pragma once

#include <stdint.h>

class Network
{
public:
    virtual ~Network() = default;

    virtual bool is_connected() const = 0;
    // Writes a NUL-terminated IPv4 or IPv6 address on success.
    virtual bool get_ip_address(char* address, uint32_t capacity) const = 0;
    // Starts a Wi-Fi connection; true means the request was accepted.
    // The credentials are borrowed for the duration of this call only.
    virtual bool connect(const char* ssid, const char* password) = 0;
    virtual void disconnect() = 0;
};
