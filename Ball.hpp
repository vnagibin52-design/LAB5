#pragma once
#include "Painter.h"
#include "Point.h"
#include "Velocity.h"

class Ball {
protected:
    Point Ball_center;
    Velocity Ball_velocity;
    double Ball_radius;
    Color Ball_color;
    bool Ball_isCollidable = false;

    friend std::istream& operator>>(std::istream& stream, Ball& ball);

public:
    Ball() = default;
    Ball(const Point& center, const Velocity& velocity, double radius, const Color& color, bool isCollidable);
    
    void setVelocity(const Velocity& velocity);
    Velocity getVelocity() const;
    void draw(Painter& painter) const;
    void setCenter(const Point& center);
    Point getCenter() const;
    double getRadius() const;
    double getMass() const;
    bool getIsCollidable() const;
};

std::istream& operator>>(std::istream& stream, Ball& ball);