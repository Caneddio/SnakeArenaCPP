#pragma once
#include <SFML/Graphics.hpp>
#include <deque>
#include "utils.hpp"

class Snake {
public:
    std::string name;
    sf::Color color;
    bool alive = true;
    bool is_player = false;
    float mass = 1.f;
    float boost = 1.f;
    sf::Vector2f head;
    sf::Vector2f dir{1.f, 0.f};
    std::deque<sf::Vector2f> segments;
    std::vector<sf::CircleShape> circles;

    Snake(std::string n, sf::Vector2f start, sf::Color col, bool player)
        : name(n), color(col), is_player(player), head(start) {
        for (int i = 0; i < 28; ++i)
            segments.push_back({start.x - i * 12.f, start.y});
    }

    float radius() const { return 9.f + mass * 0.46f; }

    void update(float dt);
    void draw(sf::RenderWindow& window, const sf::Vector2f& camPos, float zoom);
};
