#include "Dust.hpp"

Dust::Dust(const Point& center, const Velocity& velocity, double radius, const Color& color)
    : Dust_center(center), Dust_velocity(velocity), Dust_radius(radius), Dust_color(color), Dust_lifetime(500)
{
}

void Dust::setVelocity(const Velocity& velocity) {
    Dust_velocity = velocity;
}

Velocity Dust::getVelocity() const {
    return {Dust_velocity};
}

void Dust::draw(Painter& painter) const {
    painter.draw(Dust_center, Dust_radius, Dust_color);
}

void Dust::setCenter(const Point& center) {
    Dust_center = center;
}

Point Dust::getCenter() const {
    return {Dust_center};
}

double Dust::getRadius() const {
    return {Dust_radius};
}
