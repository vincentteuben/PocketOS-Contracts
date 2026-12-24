//
//   ###  ####  ##### ##### #   # #####  ###  ##### #####  ###  #   #
//  #   # #   #   #   #     ##  #   #   #   #   #     #   #   # ##  #
//  #   # ####    #   ####  # # #   #   #####   #     #   #   # # # #
//  #   # #  #    #   #     #  ##   #   #   #   #     #   #   # #  ##
//   ###  #   # ##### ##### #   #   #   #   #   #   #####  ###  #   #
//
//  PocketOS - orientation contract
//
//  Describe the screen rotation relative to its native position.
//
//         Native        90 deg       180 deg      270 deg
//       +----------+   +------+   +----------+   +------+
//       |   TOP    |   |     T|   |          |   |T     |
//       |          |   |     O|   |          |   |O     |
//       |          |   |     P|   |   TOP    |   |P     |
//       +----------+   +------+   +----------+   +------+
//
//      TOP marks the same physical edge of the screen.
//      All rotations are clockwise from the native position.
//

#pragma once

// Includes
#include <stdint.h>

class Orientation {
public:
    // Screen orientation in clockwise degrees relative to the native position.
    // The four supported screen rotations.
    enum class Rotation : uint16_t {
        Deg0 = 0,
        Deg90 = 90,
        Deg180 = 180,
        Deg270 = 270
    };

    // Destroy the orientation.
    virtual ~Orientation() = default;

    // False means the orientation sensor is unavailable.
    // Read the current screen orientation.
    virtual bool get( Rotation& value ) const = 0;
};
