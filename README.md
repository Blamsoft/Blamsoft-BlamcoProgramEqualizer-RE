# Blamco Program Equalizer (Reason Rack Extension)

Source code for **Blamco Program Equalizer**, a Rack Extension for Reason by [Blamsoft, Inc.](https://blamsoft.com), released under the MIT license.

> Blamco Program Equalizer is a classic low and high frequency parametric equalizer for vintage tone adjustment.
>
> (From the user manual.)

- Product ID: `com.blamsoft.BPEQ` (from `PEQ/RackExtension/info.lua`)
- Version string in `info.lua`: `1.0.1d2`
- Platform: Reason Rack Extension (built with the Reason Studios RE SDK)

## License

The code in this repository is released under the [MIT License](LICENSE).

## The Reason Studios RE SDK is not included

This repository does **not** contain the Reason Studios Rack Extension (Jukebox) SDK. To build this project you must download the SDK separately from Reason Studios and use it under the Reason Studios SDK license agreement. Source files `#include` SDK headers such as `Jukebox.h`, which come from that SDK.

## Repository layout

The layout mirrors Blamsoft's internal source tree, so the relative paths inside the build scripts keep working.

```
PEQ/RackExtension/   Rack Extension source, build scripts and Lua definitions
PEQ/Manual/          user manual (PDF)
```

## Building

This section only describes the build files that are in this repository. See the Reason Studios SDK documentation for how the SDK's build tools work.

1. Download the Reason Studios RE SDK from Reason Studios.
2. `PEQ/RackExtension/build45.py` sets `JUKEBOX_SDK_DIR = "../../SDK4"`. Relative to `PEQ/RackExtension/`, that points to a folder named `SDK4` at the root of this repository. Put the SDK there (the folder is ignored by git), or edit that line to point at your SDK.
3. `build45.py` imports the SDK's build tool from `<SDK dir>/Tools/Build` and runs it with the arguments you give it.
4. An Xcode project is included: `ProgramEQ.xcodeproj`.
5. A `Makefile` is included in `PEQ/RackExtension/`.

## What is not in this repository

- The Reason Studios RE SDK, including SDK headers and libraries, the Jukebox SDK build tools and the RE2D tools.
- The GUI resource files under `RackExtension/GUI/resources/` (3D models, materials, scene graphs and textures), other than the Lua GUI scripts. Many of these are standard Reason Studios GUI assets, so they were left out. This repository therefore does not contain everything needed to produce a finished, installable device.
- Binary build output, source art (Photoshop and Illustrator files), demo songs, tutorials, and business documents.

## Support and contributions

This code is published as-is, without warranty (see [LICENSE](LICENSE)). Questions: https://blamsoft.com
