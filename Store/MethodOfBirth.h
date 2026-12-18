#pragma once

// Voluntary creation tool/method (e.g. "ChatGPT", "Claude", "Manual").
// nullptr represents an omitted field. Otherwise non-blank, NUL-terminated
// UTF-8, max 80 Unicode code points; the provider owns the string.
using MethodOfBirth = const char*;
