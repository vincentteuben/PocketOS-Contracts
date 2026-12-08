#pragma once

#include <stdint.h>

class System
{
public:
    virtual ~System() = default;

    // Read-only UTF-8 version string, valid for the lifetime of the system.
    virtual const char* get_version() const = 0;
    // True means the platform accepted the request; it may not return.
    virtual bool reset() = 0;
    virtual bool shutdown() = 0;
};
