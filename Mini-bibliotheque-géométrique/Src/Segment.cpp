#include "../include/Segment.h"
#include <cmath>

Segment::Segment() : p1(), p2() {
}

Segment::Segment(const Point& p1, const Point& p2) : p1(p1), p2(p2) {
}

double Segment::longueur() const {
    return p1.distance(p2);
}