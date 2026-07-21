#ifndef CURSORFOLLOWER_HPP
#define CURSORFOLLOWER_HPP

#include "Entity.hpp"
#include <cmath>

class CursorFollower : public Entity {
public:
    CursorFollower(sf::Vector2f pos, sf::RenderWindow& window);
    void update(float dt) override;
    void draw(sf::RenderWindow& window) override;

private:
    sf::CircleShape shape;
    sf::RenderWindow& window;
    sf::Vector2f velocity;
    sf::Vector2f distance;
    float baseRadius;
    float totalTime;
};

#endif
