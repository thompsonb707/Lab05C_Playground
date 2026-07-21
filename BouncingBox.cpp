#include "BouncingBox.hpp"

BouncingBox::BouncingBox(sf::Vector2f pos, sf::Vector2f vel) : velocity(vel) {
    shape.setSize({50.f, 50.f});
    shape.setFillColor(sf::Color::Red);
    shape.setPosition(pos);
}

void BouncingBox::update(float dt) {
    shape.move(velocity * dt);
    sf::Vector2f pos = shape.getPosition();

    // Screen bounds checking (Assuming 800x600 window size)
    if (pos.x < 0.f) {
        shape.setPosition({0.f, pos.y});
        velocity.x = -velocity.x;
    } 
    else if (pos.x + shape.getSize().x > 800.f) {
        shape.setPosition({800.f - shape.getSize().x, pos.y});
        velocity.x = -velocity.x;
    }

    if (pos.y < 0.f) {
        shape.setPosition({pos.x, 0.f});
        velocity.y = -velocity.y;
    } 
    else if (pos.y + shape.getSize().y > 600.f) {
        shape.setPosition({pos.x, 600.f - shape.getSize().y});
        velocity.y = -velocity.y;
    }
}

void BouncingBox::draw(sf::RenderWindow& window) {
    window.draw(shape);
}
