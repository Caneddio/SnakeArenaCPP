#pragma once
#include <SFML/Graphics.hpp>
#include <vector>
#include <random>

class Starfield {
    std::vector<sf::CircleShape> stars;
    std::vector<sf::RectangleShape> beams;
    sf::Vector2f arena;
public:
    Starfield(sf::Vector2f arenaSize, int layers = 3) : arena(arenaSize) {
        std::mt19937 rng(std::random_device{}());
        std::uniform_real_distribution<float> x(0, arena.x), y(0, arena.y);
        for (int i = 0; i < 300; ++i) {
            sf::CircleShape s(1.5f + (i % 3));
            s.setFillColor(sf::Color(200, 220, 255, 100 + (i % 100)));
            s.setPosition(x(rng), y(rng));
            stars.push_back(s);
        }
        for (int i = 0; i < 10; ++i) {
            sf::RectangleShape r({900.f, 60.f});
            r.setPosition(x(rng), y(rng));
            r.setFillColor(sf::Color(180, 210, 255, 40));
            beams.push_back(r);
        }
    }

    void draw(sf::RenderWindow& win, const sf::Vector2f& camPos, float zoom) {
        for (auto& s : stars) {
            auto p = s.getPosition();
            s.setPosition((p.x - camPos.x) * zoom, (p.y - camPos.y) * zoom);
            win.draw(s);
        }
        for (auto& b : beams) {
            auto p = b.getPosition();
            b.setPosition((p.x - camPos.x) * zoom, (p.y - camPos.y) * zoom);
            win.draw(b);
        }
    }
};
