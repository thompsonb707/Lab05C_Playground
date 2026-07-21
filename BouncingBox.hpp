#ifndef BOUNCINGBOX_HPP
#define BOUNCINGBOX_HPP

#include "Entity.hpp"

class BouncingBox : public Entity {
public:
    BouncingBox(sf::Vector2f pos, sf::Vector2f vel);
    void update(float dt) override;
    void draw(sf::RenderWindow& window) override;

private:
    sf::RectangleShape shape;
    sf::Vector2f velocity;
};

#endif
