#pragma once
#include "Ball.hpp"
#include "Dust.hpp"
#include <vector>

class World;

class Physics {
  public:

    Physics(World& world, double timePerTick);

    void setWorldBox(const Point& topLeft, const Point& bottomRight);
    void update(std::vector<Ball>& balls, std::vector<Dust>& dusts, const size_t ticks) const;

    
  private:
    void collideBalls(std::vector<Ball>& balls) const;
    void collideWithBox(std::vector<Ball>& balls) const;
    void move(std::vector<Ball>& balls) const;
    void move(std::vector<Dust>& dusts) const;
    void processCollision(Ball& a, Ball& b,
                          double distanceBetweenCenters2) const;
    void createDust(const Point& center, const Velocity& velocity, double radius, const Color& color) const;

    World& world;

  private:
    Point topLeft;
    Point bottomRight;
    double timePerTick;
};
