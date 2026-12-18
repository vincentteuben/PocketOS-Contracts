#pragma once

// Voluntary public name or pseudonym of the originator of the idea.
// nullptr represents an omitted field. Otherwise non-blank, NUL-terminated
// UTF-8, max 80 Unicode code points; the provider owns the string.
using SparkCreator = const char*;
