#pragma once
#include "Painter.h"
#include "Point.h"
#include "Velocity.h"
#include "Ball.hpp"

class Dust : public Ball {
public:
    int Dust_lifetime;
    Dust() = default;
    Dust(const Point& center, const Velocity& velocity, double radius, const Color& color, int lifetime);

    void setVelocity(const Velocity& velocity);
    Velocity getVelocity() const;
    void draw(Painter& painter) const;
    void setCenter(const Point& center);
    Point getCenter() const;
    double getRadius() const;
};