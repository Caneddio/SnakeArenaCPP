#pragma once
#include <SFML/Graphics.hpp>
#include "utils.hpp"

class Camera {
public:
    sf::Vector2f pos{0, 0};
    float zoom = 1.0f;
    float smooth = 0.15f;

    void follow(const sf::Vector2f& target, const sf::Vector2u& screen, const sf::Vector2f& arena) {
        float vw = screen.x / zoom;
        float vh = screen.y / zoom;
        float tx = clamp(target.x - vw / 2.f, 0.f, arena.x - vw);
        float ty = clamp(target.y - vh / 2.f, 0.f, arena.y - vh);
        pos.x += (tx - pos.x) * smooth;
        pos.y += (ty - pos.y) * smooth;
    }
};
