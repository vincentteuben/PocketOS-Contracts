#pragma once

#include <stdint.h>

class Socket
{
public:
    enum class Protocol : uint8_t { TCP, UDP };
    enum class Result : uint8_t { Ok, WouldBlock, Closed, Error };
    using Handle = uint32_t;
    static constexpr Handle INVALID = 0;

    virtual ~Socket() = default;

    virtual Handle open(Protocol protocol) = 0;
    // Numeric IPv4 or IPv6 address, NUL-terminated. Nonblocking;
    // repeat with the same endpoint while the result is WouldBlock.
    virtual Result connect(Handle handle, const char* address,
                           uint16_t port) = 0;
    // Connected sockets only. For UDP, one call is one datagram;
    // insufficient receive capacity returns Error and discards the datagram.
    // TCP may transfer fewer bytes; transferred is zero on non-Ok results.
    virtual Result write(Handle handle, const void* data, uint32_t size,
                         uint32_t& transferred) = 0;
    virtual Result read(Handle handle, void* data, uint32_t capacity,
                        uint32_t& transferred) = 0;
    virtual void close(Handle handle) = 0;
};
