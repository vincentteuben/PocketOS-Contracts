//
//   ###  ####  ####  #     #####  ####  ###  ##### #####  ###  #   #
//  #   # #   # #   # #       #   #     #   #   #     #   #   # ##  #
//  ##### ####  ####  #       #   #     #####   #     #   #   # # # #
//  #   # #     #     #       #   #     #   #   #     #   #   # #  ##
//  #   # #     #     ##### #####  #### #   #   #   #####  ###  #   #
//
//  #   #  ###  #   # ##### ##### #####  #### #####
//  ## ## #   # ##  #   #   #     #     #       #
//  # # # ##### # # #   #   ####  ####   ###    #
//  #   # #   # #  ##   #   #     #         #   #
//  #   # #   # #   # ##### #     ##### ####    #
//
//  PocketOS Store - application manifest contract
//
//  Describe an application and its voluntarily declared origin.
//
//       app.json                       In-memory view
//      +------------+                 +------------------+
//      | Metadata   |---------------->| Application      |
//      | Origin     |   Store parses  | Manifest         |
//      +------------+                 +------------------+
//
//      No pointers on disk! This is not a serialization format.
//

#pragma once

// Includes
#include "PlaceOfBirth.h"
#include "MethodOfBirth.h"
#include "SparkCreator.h"

// In-memory view. Not a wire format, a runtime interface or a binary ABI.
// Required strings are non-null, NUL-terminated UTF-8; the provider owns
// them and guarantees their validity and lifetime while the view is used.
// Validation and JSON serialization belong to the Store implementation.
// The descriptor as seen by C++ code.
struct ApplicationManifest {
    const char* id; // The application ID.
    const char* name; // The display name.
    const char* description; // The application description.
    const char* version; // The application version.
    const char* author; // The declared author.
    const char* license; // The declared license.
    const char* format; // The package format.

    PlaceOfBirth place_of_birth; // Optional declared country of origin.
    MethodOfBirth method_of_birth; // Optional declared creation method.
    SparkCreator spark_creator; // Optional public originator of the idea.
};
