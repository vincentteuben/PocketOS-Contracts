# PocketOS Store contracts — V1

This directory defines platform-independent Store metadata. It is separate
from the hardware contracts and deliberately does not define the native
application lifecycle, numeric Identity, a download protocol or GitHub.
No runtime implementation or dependency is required.

The canonical public wire format is [ApplicationManifest.schema.json](ApplicationManifest.schema.json)
(JSON Schema Draft 2020-12). `ApplicationManifest.h` is an in-memory view,
not a serialization or binary ABI.

```json
{
  "id": "my-calculator",
  "name": "My Calculator",
  "description": "An original calculator",
  "version": "1.0.0",
  "author": "PocketOS contributor",
  "license": "MIT",
  "format": "raith-web-v1",
  "place-of-birth": "NL",
  "method-of-birth": "ChatGPT",
  "spark-creator": "Vincent Teuben"
}
```

The first seven fields are required; the last three are independent optional
extensions. Legacy manifests remain valid unchanged. Omit unknown fields;
JSON null, empty strings, unlisted fields and duplicate keys are invalid.
UTF-8 input must be valid; text fields are non-blank and have no ASCII C0
controls (including NUL). Limits apply to Unicode code points, not bytes.
The manifest is at most 8192 UTF-8 bytes. The app ID must equal its
directory name and the numeric dotted version may not contain leading zeros.
Only the existing MIT / raith-web-v1 combination is qualified by this V1.

| JSON field | C++ member | Meaning |
| --- | --- | --- |
| place-of-birth | place_of_birth | The app's voluntarily declared country of origin, ISO 3166-1 alpha-2 (249 officially assigned codes, uppercase), not necessarily anyone's birthplace or citizenship. |
| method-of-birth | method_of_birth | Public creation method/tool, e.g. ChatGPT, Claude, Manual; max 80 code points. |
| spark-creator | spark_creator | Public name or pseudonym of the original idea's creator; max 80 code points. May differ from author. |

Only use details the contributor chooses to share; never infer country,
identity or tool. No personal address, geolocation lookup or hidden logging.
A country code is metadata, not proof of nationality or location; the GUI
may derive flags and country filters, not trust a submitted flag image.
A missing country is represented in C++ by two zero bytes. Missing method
or spark is nullptr. Never persist pointer values or memcpy the struct to disk.

The existing four-file package (app.json, app.js, LICENSE, JOURNAL.md) and
independent Store review remain implementation policy; no change to runtime
ABI or community fork/branch workflow is implied.

Local C++11 header smoke test:
`c++ -std=c++11 -Wall -Wextra -Werror -pedantic Store/tests/manifest.cpp -o /tmp/store-contract && /tmp/store-contract`.
