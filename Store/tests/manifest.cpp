#include "../ApplicationManifest.h"
#include <cassert>
#include <cstring>
#include <type_traits>

static_assert(sizeof(PlaceOfBirth) == 2, "Country is exactly two bytes");
static_assert(std::is_standard_layout<ApplicationManifest>::value, "Plain manifest view");
static_assert(std::is_trivially_copyable<ApplicationManifest>::value, "No owning allocations");

int main()
{
    const ApplicationManifest legacy = {
        "legacy-app", "Legacy", "Original", "1.0.0", "author", "MIT", "raith-web-v1",
        {0, 0}, nullptr, nullptr
    };
    assert(!legacy.place_of_birth[0] && !legacy.place_of_birth[1]);
    assert(!legacy.method_of_birth && !legacy.spark_creator);
    const ApplicationManifest modern = {
        "my-calculator", "My Calculator", "Example", "1.0.0", "author",
        "MIT", "raith-web-v1", {'N', 'L'}, "ChatGPT", "Spark"
    };
    assert(modern.place_of_birth[0] == 'N' && modern.place_of_birth[1] == 'L');
    assert(std::strcmp(modern.spark_creator, modern.author) != 0);
}
