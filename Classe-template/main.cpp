#include <iostream>
#include "Matrix.h"

int main() {
    Matrix<int,2,2> A{{1,2},{3,4}};
    Matrix<int,2,2> B{{5,6},{7,8}};

    std::cout << "A:\n" << A << "\nB:\n" << B;

    std::cout << "A + B:\n" << A + B;
    std::cout << "A * B:\n" << A * B;

    Matrix<double,3,3> E{{0.5,1.5,2.5},{3.5,4.5,5.5},{6.5,7.5,8.5}};
    Matrix<double,3,3> F{{1,2,3},{4,5,6},{7,8,9}};

    std::cout << "E + F:\n" << E + F;
    std::cout << "E * F:\n" << E * F;

    return 0;
}

