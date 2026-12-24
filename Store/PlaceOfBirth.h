//
//  ####  #      ###   #### #####      ###  #####
//  #   # #     #   # #     #         #   # #
//  ####  #     ##### #     ####      #   # ####
//  #     #     #   # #     #         #   # #
//  #     ##### #   #  #### #####      ###  #
//
//  ####  ##### ####  ##### #   #
//  #   #   #   #   #   #   #   #
//  ####    #   ####    #   #####
//  #   #   #   #  #    #   #   #
//  ####  ##### #   #   #   #   #
//
//  PocketOS Store - place of birth contract
//
//  The voluntarily declared country of origin of an application.
//
//        +---+---+
//        | N | L |     Two uppercase ASCII letters
//        +---+---+
//
//        +---+---+
//        | 0 | 0 |     Two zero bytes = omitted
//        +---+---+
//
//      An app's origin is not somebody's current location.
//

#pragma once

// ISO 3166-1 alpha-2, uppercase, exactly two bytes (no terminator).
// {0, 0} represents omitted origin. Do not infer a person's location.
// Exactly two bytes; no string terminator.
using PlaceOfBirth = char[2];
