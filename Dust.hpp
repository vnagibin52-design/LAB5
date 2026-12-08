#pragma once
#include "Painter.h"
#include "Point.h"
#include "Velocity.h"

class Dust {
private:
    Point Dust_center;
    Velocity Dust_velocity;
    double Dust_radius;
    Color Dust_color;


public:
    Dust() = default;
    Dust(const Point& center, const Velocity& velocity, double radius, const Color& color);

    int Dust_lifetime;

    void setVelocity(const Velocity& velocity);
    Velocity getVelocity() const;
    void draw(Painter& painter) const;
    void setCenter(const Point& center);
    Point getCenter() const;
    double getRadius() const;
};