#include "Dust.hpp"

Dust::Dust(const Point& center, const Velocity& velocity, double radius, const Color& color,  int lifetime)
    : Ball(center, velocity, radius, color, false), Dust_lifetime(lifetime)
{
}

void Dust::setVelocity(const Velocity& velocity) {
    Ball_velocity = velocity;
}

Velocity Dust::getVelocity() const {
    return {Ball_velocity};
}

void Dust::draw(Painter& painter) const {
    painter.draw(Ball_center, Ball_radius, Ball_color);
}

void Dust::setCenter(const Point& center) {
    Ball_center = center;
}

Point Dust::getCenter() const {
    return {Ball_center};
}

double Dust::getRadius() const {
    return {Ball_radius};
}
