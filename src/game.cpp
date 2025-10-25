#include "game.hpp"
#include <iostream>
#include <vector>
#include <cstdlib>

void Game::run() {
    sf::RenderWindow window(sf::VideoMode(1280, 720), "Snake Arena v11 — C++ Edition");
    window.setFramerateLimit(60);

    Camera cam;
    sf::Vector2f arena(6000.f, 6000.f);
    Starfield background(arena);

    Snake player("Tu", {3000.f, 3000.f}, sf::Color(255, 245, 150), true);

    std::vector<Fruit> fruits;
    for (int i = 0; i < 380; ++i)
        fruits.emplace_back(rand() % 6000, rand() % 6000);

    while (window.isOpen()) {
        sf::Event e;
        while (window.pollEvent(e)) {
            if (e.type == sf::Event::Closed)
                window.close();
        }

        // Input
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left))
            player.dir = {-1.f, 0.f};
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right))
            player.dir = {1.f, 0.f};
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up))
            player.dir = {0.f, -1.f};
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down))
            player.dir = {0.f, 1.f};

        player.update(1.f / 60.f);
        cam.follow(player.head, window.getSize(), arena);

        window.clear(sf::Color(8, 10, 16));
        background.draw(window, cam.pos, cam.zoom);

        for (auto& f : fruits) {
            f.update(cam.pos, cam.zoom);
            window.draw(f.shape);
        }

        player.draw(window, cam.pos, cam.zoom);
        window.display();
    }
}
