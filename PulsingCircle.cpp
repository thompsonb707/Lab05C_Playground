#include "PulsingCircle.hpp"

PulsingCircle::PulsingCircle(sf::Vector2f pos) : baseRadius(30.f), totalTime(0.f) {
    shape.setRadius(baseRadius);
    shape.setFillColor(sf::Color::Cyan);
    shape.setOrigin({baseRadius, baseRadius});
    shape.setPosition(pos);
}

void PulsingCircle::update(float dt) {
    totalTime += dt;
    // Uses absolute value of sine to create a smooth breathing/pulsing effect
    float scale = 1.0f + 0.4f * std::sin(totalTime * 4.f);
    shape.setRadius(baseRadius * scale);
    shape.setOrigin({baseRadius * scale, baseRadius * scale}); // Adjust origin to scale from center
}

void PulsingCircle::draw(sf::RenderWindow& window) {
    window.draw(shape);
}
