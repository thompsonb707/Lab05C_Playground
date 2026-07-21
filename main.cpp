#include <SFML/Graphics.hpp>
#include <vector>
#include <memory>
#include "Entity.hpp"
#include "BouncingBox.hpp"
#include "PulsingCircle.hpp"
#include "CursorFollower.hpp"

int main() {
    // SFML 3: Requires explicit constructor syntax for VideoMode
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Solo SFML Playground - SFML 3");
    window.setFramerateLimit(60);
    
    sf::Clock clock;

    // Modern best-practice container using modern smart pointers to prevent tracking leaks
    std::vector<std::unique_ptr<Entity>> entities;

    // Dynamic Entity Allocation Spawns
    entities.push_back(std::make_unique<BouncingBox>(sf::Vector2f{100.f, 100.f}, sf::Vector2f{250.f, 180.f}));
    entities.push_back(std::make_unique<PulsingCircle>(sf::Vector2f{400.f, 300.f}));
    entities.push_back(std::make_unique<CursorFollower>(sf::Vector2f{600.f, 400.f}, window));

    while (window.isOpen()) {
        float dt = clock.restart().asSeconds();
        
        // Modern SFML 3 safe event processing loop
        while (const std::optional<sf::Event> event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        // Processing Update Logic
        for (auto& e : entities) {
            e->update(dt);
        }

        // Render Frame Output Cycle
        window.clear(sf::Color(25, 25, 25));
        
        for (auto& e : entities) {
            e->draw(window);
        }
        
        window.display();
    }

    // Dynamic vector handles allocation cleanup automatically via unique_ptr mapping hooks
    return 0;
}
