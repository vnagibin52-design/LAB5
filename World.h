#pragma once
#include "Ball.hpp"
#include "Physics.h"
#include "Dust.hpp"
#include <vector>
#include <string>

class Painter;

class World {
  public:
    World(const std::string& worldFilePath);
    void show(Painter& painter) const;
    void update(double time);

    void spawnDust(Point Dust_center, Velocity Dust_velocity);

  private:
    // Границы мира заданы углами прямоугольника
    Point topLeft;
    Point bottomRight;
    // Объект физического движка
    Physics physics;
    // Контейнер с шарами
    std::vector<Ball> balls;
    std::vector<Ball> ghostballs;
    std::vector<Dust> dusts;
    // Длина отрезка времени, который не был
    // учтен при прошлой симуляции. См. реализацию update
    double restTime = 0.;
};
