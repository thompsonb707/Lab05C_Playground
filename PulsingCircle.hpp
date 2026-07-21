#ifndef PULSINGCIRCLE_HPP
#define PULSINGCIRCLE_HPP

#include "Entity.hpp"
#include <cmath>

class PulsingCircle : public Entity {
public:
    PulsingCircle(sf::Vector2f pos);
    void update(float dt) override;
    void draw(sf::RenderWindow& window) override;

private:
    sf::CircleShape shape;
    float baseRadius;
    float totalTime;
};

#endif
