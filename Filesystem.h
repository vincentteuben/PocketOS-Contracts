#pragma once

#include <stdint.h>

class Filesystem
{
public:
    enum class Result : uint8_t
    {
        Ok = 0,
        NotFound,
        AlreadyExists,
        NoSpace,
        BufferTooSmall,
        InvalidArgument,
        AccessDenied,
        NotSupported,
        IoError
    };

    // Lists immediate children; names are borrowed during the callback.
    // Returning false from the callback ends enumeration successfully.
    using ListCallback = bool (*)(const char* name, bool directory,
                                 void* context);

    virtual ~Filesystem() = default;

    // Paths are UTF-8, slash-separated, relative to the virtual filesystem root.
    // Create fails if the path already exists; update fails if it does not.
    // Update replaces the entire file. Read never truncates silently.
    // On successful read, size receives the number of bytes read;
    // on BufferTooSmall it receives the required capacity.
    virtual Result create(const char* path, const void* data,
                          uint32_t size) = 0;
    virtual Result read(const char* path, void* data, uint32_t capacity,
                        uint32_t& size) = 0;
    virtual Result update(const char* path, const void* data,
                          uint32_t size) = 0;
    virtual Result remove(const char* path) = 0;
    virtual Result get_size(const char* path, uint32_t& size) const = 0;
    virtual Result rename(const char* from, const char* to) = 0;
    virtual Result list(const char* path, ListCallback callback,
                        void* context) const = 0;
};
