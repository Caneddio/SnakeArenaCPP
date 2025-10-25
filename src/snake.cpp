#include "snake.hpp"
#include <cmath>

void Snake::update(float dt) {
    float speed = 290.f * dt;
    head += dir * speed;
    head.x = clamp(head.x, 8.f, 6000.f - 8.f);
    head.y = clamp(head.y, 8.f, 6000.f - 8.f);

    segments[0] = head;
    for (size_t i = 1; i < segments.size(); ++i) {
        auto p = segments[i - 1];
        auto c = segments[i];
        float dx = p.x - c.x, dy = p.y - c.y;
        float dist = std::sqrt(dx * dx + dy * dy);
        if (dist > 12.f) {
            float nx = dx / dist, ny = dy / dist;
            c.x += nx * (dist - 12.f);
            c.y += ny * (dist - 12.f);
            segments[i] = c;
        }
    }
}

void Snake::draw(sf::RenderWindow& window, const sf::Vector2f& camPos, float zoom) {
    float r = radius();
    circles.clear();
    for (auto& s : segments) {
        sf::CircleShape c(r * zoom);
        c.setFillColor(color);
        c.setPosition((s.x - camPos.x) * zoom, (s.y - camPos.y) * zoom);
        circles.push_back(c);
        window.draw(c);
    }
}
