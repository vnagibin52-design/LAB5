#pragma once
#include "Point.h"
#include "Velocity.h"
#include "Ball.hpp"

class Dust : public Ball {
public:
    int Dust_lifetime = 5;
    Dust() = default;
    Dust(const Point& center, const Velocity& velocity);

};