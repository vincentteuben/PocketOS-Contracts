#pragma once

// ISO 3166-1 alpha-2, uppercase, exactly two bytes (no terminator).
// {0, 0} represents omitted origin. Do not infer a person's location.
using PlaceOfBirth = char[2];
