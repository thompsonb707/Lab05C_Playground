#include "CursorFollower.hpp"

CursorFollower::CursorFollower(sf::Vector2f pos, sf::RenderWindow& window)
    : window(window), velocity({0.f, 0.f}), baseRadius(30.f), totalTime(0.f) {
    shape.setRadius(baseRadius);
    shape.setFillColor(sf::Color::Blue);
    shape.setOrigin({baseRadius, baseRadius});
    shape.setPosition(pos);
}

void CursorFollower::update(float dt) {
    totalTime += dt;
    sf::Vector2f mousePos = sf::Vector2f(sf::Mouse::getPosition(window));
    distance = mousePos - shape.getPosition();
    
    float length = std::sqrt(distance.x * distance.x + distance.y * distance.y);

    if (length > 0.1f) {
        velocity = distance / length * 400.f * dt;
    }
    if (std::sqrt(velocity.x * velocity.x + velocity.y * velocity.y) > length) {
        shape.setPosition(mousePos);
    } else {
        shape.move(velocity);
    }
}

void CursorFollower::draw(sf::RenderWindow& window) {
    window.draw(shape);
}
