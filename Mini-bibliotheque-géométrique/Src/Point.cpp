#include "../include/Point.h"
#include <cmath>

Point::Point() {
    x = 0;
    y = 0;
}

Point::Point(double x, double y) {
    this->x = x;
    this->y = y;
}

double Point::getX() const {
    return x;
}

double Point::getY() const {
    return y;
}

double Point::distance(const Point& autre) const {
    double dx = x - autre.x;
    double dy = y - autre.y;
    return sqrt(dx*dx + dy*dy);
}