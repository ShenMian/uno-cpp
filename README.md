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

- [Pixel UNO Cards](https://ivoryred.itch.io/pixel-uno-cards)
    - **Author**: IvoryRed.
- [Casino Audio](https://www.kenney.nl/assets/casino-audio)
    - **Author**: Kenney.
    - **License**: CC0.
