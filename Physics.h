#pragma once
#include "Ball.hpp"
#include "Dust.hpp"
#include <vector>
#include <functional>

struct CollisionEvent {
    Point contactPoint;
    Velocity dust_velocity;
};

class Physics {
  public:
    Physics(double timePerTick = 0.001);
    void setWorldBox(const Point& topLeft, const Point& bottomRight);
    void update(std::vector<Ball>& balls, std::vector<Ball>& ghostballs, std::vector<Dust>& dusts, size_t ticks) const;

    void setCollisionCallback(std::function<void(const CollisionEvent&)> cb) {
        onCollision = std::move(cb);
    }

  private:
    void collideBalls(std::vector<Ball>& balls) const;
    void collideWithBox(std::vector<Ball>& balls) const;
    void move(std::vector<Ball>& balls) const;
    void move(std::vector<Dust>& dusts) const;
    void processCollision(Ball& a, Ball& b,
                          double distanceBetweenCenters2) const;

    std::function<void(const CollisionEvent&)> onCollision;

  private:
    Point topLeft;
    Point bottomRight;
    double timePerTick;
};
