module;

#include <SFML/Graphics.hpp>

export module config;

import std;

export constexpr sf::Color DIM_COLOR = sf::Color(
    static_cast<uint8_t>(0.7 * 255),
    static_cast<uint8_t>(0.7 * 255),
    static_cast<uint8_t>(0.7 * 255),
    255
);
