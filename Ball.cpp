#define _USE_MATH_DEFINES
#include "Ball.hpp"
#include <cmath>
#include <iostream>

Ball::Ball(const Point& center, const Velocity& velocity, double radius, const Color& color, bool isCollidable)
    : Ball_center(center), Ball_velocity(velocity), Ball_radius(radius), Ball_color(color), Ball_isCollidable(isCollidable)
{
}

std::istream& operator>>(std::istream& stream, Ball& ball) {
    double x = 0.0, y = 0.0;
    double vx = 0.0, vy = 0.0;
    double r = 0, g = 0, b = 0;
    double radius = 0.0;
    bool collidable = false;

    if (!(stream >> x >> y >> vx >> vy >> r >> g >> b >> radius
      >> std::boolalpha >> collidable)) {
    return stream;
    }

    if (!std::isfinite(x) || !std::isfinite(y) ||
    !std::isfinite(vx) || !std::isfinite(vy) ||
    !std::isfinite(r) || !std::isfinite(g) || !std::isfinite(b) ||
    !std::isfinite(radius) || radius <= 0.0 ||
    r < 0.0 || r > 1.0 || g < 0.0 || g > 1.0 || b < 0.0 || b > 1.0) {
    stream.setstate(std::ios::failbit);
    return stream;
    }

    ball.setCenter(Point{x, y});
    ball.setVelocity(Velocity(Point(vx, vy)));
    ball.Ball_radius = radius;
    ball.Ball_color = Color(r, g, b);
    ball.Ball_isCollidable = collidable;

    return stream;
}

/**
 * Задает скорость объекта
 * @param velocity новое значение скорости
 */
void Ball::setVelocity(const Velocity& velocity) {
    Ball_velocity = velocity;
}

/**
 * @return скорость объекта
 */
Velocity Ball::getVelocity() const {
    return {Ball_velocity};
}

/**
 * @brief Выполняет отрисовку объекта
 * @details объект Ball абстрагирован от конкретного
 * способа отображения пикселей на экране. Он "знаком"
 * лишь с интерфейсом, который предоставляет Painter
 * Рисование выполняется путем вызова painter.draw(...)
 * @param painter контекст отрисовки
 */
void Ball::draw(Painter& painter) const {
    painter.draw(Ball_center, Ball_radius, Ball_color);
}

/**
 * Задает координаты центра объекта
 * @param center новый центр объекта
 */
void Ball::setCenter(const Point& center) {
    Ball_center = center;
}

/**
 * @return центр объекта
 */
Point Ball::getCenter() const {
    return {Ball_center};
}

/**
 * @brief Возвращает радиус объекта
 * @details обратите внимание, что метод setRadius()
 * не требуется
 */
double Ball::getRadius() const {
    return {Ball_radius};
}

/**
 * @brief Возвращает массу объекта
 * @details В нашем приложении считаем, что все шары
 * состоят из одинакового материала с фиксированной
 * плотностью. В этом случае масса в условных единицах
 * эквивалентна объему: PI * radius^3 * 4. / 3.
 */
double Ball::getMass() const {
    return {M_PI * Ball_radius * Ball_radius * Ball_radius * 4 / 3};
}

bool Ball::getIsCollidable() const {
    return Ball_isCollidable;
}