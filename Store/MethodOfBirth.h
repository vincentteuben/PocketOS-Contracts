//
//  #   # ##### ##### #   #  ###  ####       ###  #####
//  ## ## #       #   #   # #   # #   #     #   # #
//  # # # ####    #   ##### #   # #   #     #   # ####
//  #   # #       #   #   # #   # #   #     #   # #
//  #   # #####   #   #   #  ###  ####       ###  #
//
//  ####  ##### ####  ##### #   #
//  #   #   #   #   #   #   #   #
//  ####    #   ####    #   #####
//  #   #   #   #  #    #   #   #
//  ####  ##### #   #   #   #   #
//
//  PocketOS Store - method of birth contract
//
//  The voluntarily declared method used to create an application.
//
//       +------------+
//       |  The idea  |
//       +-----+------+
//             v
//       +------------+
//       |    Tool    |-----> MethodOfBirth
//       +------------+
//             |
//             v
//       +------------+
//       |    App     |
//       +------------+
//
//      No guessing. Only what the contributor tells us.
//

#pragma once

// Voluntary creation tool/method (e.g. "ChatGPT", "Claude", "Manual").
// nullptr represents an omitted field. Otherwise non-blank, NUL-terminated
// UTF-8, max 80 Unicode code points; the provider owns the string.
// The optional, borrowed creation-method string.
using MethodOfBirth = const char*;
