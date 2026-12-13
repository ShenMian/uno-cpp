# UNO

## Compilation

### Requirements

- [CMake]
- [Ninja]

[CMake]: https://cmake.org/
[Ninja]: https://github.com/ninja-build/ninja

### Instructions

```ps1
# Configure
cmake -S . -B target/release -G Ninja -DCMAKE_BUILD_TYPE=Release

# Build
cmake --build target/release

# Run (requires build first)
.\target\release\uno.exe

# Test
ctest --test-dir target/release -C Release --output-on-failure

# Generate compilation database
cmake -S . -B target/release -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

# Generate documentation
doxygen
```

## Assets

| Name              | Author     | License |
| ----------------- | ---------- | ------- |
| [Pixel UNO Cards] | [IvoryRed] | -       |
| [Casino Audio]    | [Kenney]   | [CC0]   |

[Pixel UNO Cards]: https://ivoryred.itch.io/pixel-uno-cards
[Casino Audio]: https://www.kenney.nl/assets/casino-audio
[IvoryRed]: https://ivoryred.itch.io/
[Kenney]: https://kenney.nl/
[CC0]: https://creativecommons.org/publicdomain/zero/1.0/legalcode
