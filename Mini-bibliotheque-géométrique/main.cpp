#include "../include/Point.h"
#include "../include/Segment.h"
#include "../include/Triangle.h"
#include <iostream>

using namespace std;

int main() {
    Point p1(0, 0);
    Point p2(3, 0);
    Point p3(0, 4);
    
    Triangle t(p1, p2, p3);
    
    cout << "Triangle avec sommets:" << endl;
    cout << "  P1(" << p1.getX() << ", " << p1.getY() << ")" << endl;
    cout << "  P2(" << p2.getX() << ", " << p2.getY() << ")" << endl;
    cout << "  P3(" << p3.getX() << ", " << p3.getY() << ")" << endl;
    cout << "Perimetre: " << t.perimetre() << endl;
    
    Segment s(p1, p2);
    cout << "Longueur segment P1-P2: " << s.longueur() << endl;
    
    return 0;
}