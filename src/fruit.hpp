#pragma once
#include <SFML/Graphics.hpp>

struct Fruit {
    sf::Vector2f pos;
    sf::CircleShape shape;

    Fruit(float x, float y) : pos(x, y), shape(6.f) {
        shape.setFillColor(sf::Color(255, 180, 50, 230));
    }

    void update(const sf::Vector2f& camPos, float zoom) {
        shape.setPosition((pos.x - camPos.x) * zoom, (pos.y - camPos.y) * zoom);
        shape.setRadius(std::max(4.f * zoom, 4.f));
    }
};
