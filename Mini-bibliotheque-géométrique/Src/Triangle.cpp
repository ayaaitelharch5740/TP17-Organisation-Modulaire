#include "../include/Triangle.h"
#include <cmath>

Triangle::Triangle() : p1(), p2(), p3() {
}

Triangle::Triangle(const Point& p1, const Point& p2, const Point& p3) 
    : p1(p1), p2(p2), p3(p3) {
}

double Triangle::perimetre() const {
    double cote1 = p1.distance(p2);
    double cote2 = p2.distance(p3);
    double cote3 = p3.distance(p1);
    return cote1 + cote2 + cote3;
}