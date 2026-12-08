#pragma once

#include <stdbool.h>
#include <stdint.h>

// Initial HAL contract; reconstructed from the ATUM design discussions.
#ifdef __cplusplus
extern "C" {
#endif

// Paths are UTF-8, slash-separated, relative to the virtual filesystem root.
typedef enum {
    FS_OK = 0,
    FS_NOT_FOUND,
    FS_ALREADY_EXISTS,
    FS_NO_SPACE,
    FS_BUFFER_TOO_SMALL,
    FS_INVALID_ARGUMENT,
    FS_ACCESS_DENIED,
    FS_NOT_SUPPORTED,
    FS_IO_ERROR
} fs_result_t;

// Create fails if the path already exists; update fails if it does not.
// Update replaces the entire file. Read never truncates silently.
// On successful read, size receives the number of bytes read;
// on FS_BUFFER_TOO_SMALL it receives the required capacity.
fs_result_t fs_create(const char* path, const void* data, uint32_t size);
fs_result_t fs_read(const char* path, void* data, uint32_t capacity,
                    uint32_t* size);
fs_result_t fs_update(const char* path, const void* data, uint32_t size);
fs_result_t fs_delete(const char* path);
fs_result_t fs_size(const char* path, uint32_t* size);
fs_result_t fs_rename(const char* from, const char* to);

// Lists immediate children; names are borrowed during the callback.
// Returning false from the callback ends enumeration successfully.
typedef bool (*fs_list_callback_t)(const char* name, bool directory,
                                   void* context);
fs_result_t fs_list(const char* path, fs_list_callback_t callback,
                    void* context);

#ifdef __cplusplus
}
#endif
