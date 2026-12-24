//
//   #### ####   ###  ####  #   #
//  #     #   # #   # #   # #  #
//   ###  ####  ##### ####  ###
//      # #     #   # #  #  #  #
//  ####  #     #   # #   # #   #
//
//   #### ####  #####  ###  #####  ###  ####
//  #     #   # #     #   #   #   #   # #   #
//  #     ####  ####  #####   #   #   # ####
//  #     #  #  #     #   #   #   #   # #  #
//   #### #   # ##### #   #   #    ###  #   #
//
//  PocketOS Store - spark creator contract
//
//  Credit the originator of the idea, if voluntarily declared.
//
//            *
//           /|\ .
//          SPARK          +---------------+
//            +----------->|  Application  |
//                         +---------------+
//
//      The original spark and the implementation may
//      come from different people.
//

#pragma once

// Voluntary public name or pseudonym of the originator of the idea.
// nullptr represents an omitted field. Otherwise non-blank, NUL-terminated
// UTF-8, max 80 Unicode code points; the provider owns the string.
// The optional, borrowed public name or pseudonym.
using SparkCreator = const char*;
