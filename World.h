#pragma once
#include "Ball.hpp"
#include "Dust.hpp"
#include "Physics.h"
#include <vector>
#include <string>

class Painter;

class World {
  public:
    World(const std::string& worldFilePath);
    void show(Painter& painter) const;
    void update(double time);

    void createDust(const Point& center, const Velocity& velocity, double radius, const Color& color);

  private:
    // Границы мира заданы углами прямоугольника
    Point topLeft;
    Point bottomRight;
    // Объект физического движка
    Physics physics{*this, 0.001};
    // Контейнер с шарами
    std::vector<Ball> balls;
    // Длина отрезка времени, который не был
    // учтен при прошлой симуляции. См. реализацию update
    double restTime = 0.;

    std::vector<Dust> dusts;
};
