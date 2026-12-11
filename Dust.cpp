#include "Dust.hpp"

Dust::Dust(const Point& center, const Velocity& velocity)
    : Ball(center, velocity, 10.0, Color(0, 0, 0), false)
{
}
