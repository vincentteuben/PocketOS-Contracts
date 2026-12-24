//
//  ####  #####  #### ####  #      ###  #   #
//  #   #   #   #     #   # #     #   #  # #
//  #   #   #    ###  ####  #     #####   #
//  #   #   #       # #     #     #   #   #
//  ####  ##### ####  #     ##### #   #   #
//
//  PocketOS - display contract
//
//  A display is nothing more than a collection of pixels.
//  The application should not care what is behind it.
//
//            (0,0)                    X
//              +----------------------->
//              |                      |
//              |    Lovely pixels     |
//              |                      |
//              +----------------------+
//              v Y
//
//      RGB565 pixel layout
//      ===================
//        15        11 10          5 4          0
//       +------------+--------------+------------+
//       | R R R R R  | G G G G G G  | B B B B B  |
//       +------------+--------------+------------+
//           5 bits        6 bits        5 bits
//
//      Hardware acceleration
//      =====================
//         clear()
//            |
//            v
//         fill_rect()
//            |
//            v
//         fill_span()
//            |
//            v
//         set_pixel()
//
//      The default implementation works one layer at a time.
//      Multi-byte pixels are stored big endian.
//      No hardware acceleration? No problem! ;-)
//

#pragma once

// Includes
#include <stdint.h>

class Display {
public:
    // The native pixel formats supported by the contract.
    enum class PixelFormat : uint8_t {
        BPP1 = 1,
        BPP2 = 2,
        BPP4 = 4,
        BPP8 = 8,
        RGB565 = 16,
        RGB888 = 24,
        RGBA8888 = 32
    };

    // Create a display with a fixed resolution and pixel format.
    Display( int res_x, int res_y, PixelFormat pf )
        : res_x_( res_x ), res_y_( res_y ), pf_( pf ) {
    }

    // Destroy the display.
    virtual ~Display() = default;

    // Get the horizontal resolution in pixels.
    int get_resolution_x() const { return res_x_; }
    // Get the vertical resolution in pixels.
    int get_resolution_y() const { return res_y_; }
    // Get the native pixel format.
    PixelFormat get_pixel_format() const { return pf_; }

    // Native pixel value; the display owns clipping and storage.
    // Set a single pixel.
    virtual void set_pixel( int x, int y, uint32_t color ) = 0;

    // Returns the native pixel value, or zero outside the display.
    // Get the value of a single pixel.
    virtual uint32_t get_pixel( int x, int y ) const = 0;

    // Row-major, tightly packed, MSB first, multi-byte pixels big endian.
    // Get a pointer to all our lovely pixels.
    virtual const void* pixels() const = 0;

    // Hardware Acceleration Interface
    // Coordinates and positive sizes are clipped by the caller.
    // All operations replace pixels in the native format.
    // Draw a horizontal span of pixels.
    virtual void fill_span( int x, int y, int w, uint32_t color ) {
        // Draw every pixel in the span.
        for ( int i = 0; i < w; ++i )
            set_pixel( x + i, y, color );
    }

    // Fill a rectangle with a single native color.
    virtual void fill_rect( int x, int y, int w, int h, uint32_t color ) {
        // Nothing to draw?
        if ( w <= 0 || h <= 0 ) return;
        // Draw one horizontal span at a time.
        for ( int i = 0; i < h; ++i )
            fill_span( x, y + i, w, color );
    }

    // Clear the whole display.
    virtual void clear( uint32_t color ) {
        // A display is just one big rectangle ;-)
        fill_rect( 0, 0, get_resolution_x(), get_resolution_y(), color );
    }

private:
    const int res_x_; // Horizontal resolution.
    const int res_y_; // Vertical resolution.
    const PixelFormat pf_; // Native pixel format.
};
