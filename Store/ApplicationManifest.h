#pragma once

#include "PlaceOfBirth.h"
#include "MethodOfBirth.h"
#include "SparkCreator.h"

// In-memory view. Not a wire format, a runtime interface or a binary ABI.
// Required strings are non-null, NUL-terminated UTF-8; the provider owns
// them and guarantees their validity and lifetime while the view is used.
// Validation and JSON serialization belong to the Store implementation.
struct ApplicationManifest
{
    const char* id;
    const char* name;
    const char* description;
    const char* version;
    const char* author;
    const char* license;
    const char* format;

    PlaceOfBirth place_of_birth;
    MethodOfBirth method_of_birth;
    SparkCreator spark_creator;
};
