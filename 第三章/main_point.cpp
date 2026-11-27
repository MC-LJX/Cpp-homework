#include "Point.h"
#include <iomanip>
#include <iostream>

int main() {
    Point A(0, 0, 0);
    Point B(3, 4, 12);

    std::cout << "A = ";
    A.display();
    std::cout << "B = ";
    B.display();
    std::cout << "Euclidean distance: " << std::fixed << std::setprecision(2)
              << euclideanDistance(A, B) << std::endl;
    std::cout << "Manhattan distance: " << std::fixed << std::setprecision(2)
              << manhattanDistance(A, B) << std::endl;
    std::cout << "Chebyshev distance: " << std::fixed << std::setprecision(2)
              << chebyshevDistance(A, B) << std::endl;
    std::cout << "Midpoint: ";
    midpoint(A, B).display();
    std::cout << "distanceTo: " << std::fixed << std::setprecision(2)
              << A.distanceTo(B) << std::endl;

    Point P;
    P.Init(1, 2, 2);
    P.setZ(4);
    std::cout << "P = ";
    P.display();

    return 0;
}
