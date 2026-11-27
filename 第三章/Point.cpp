#include "Point.h"
#include <cmath>
#include <iomanip>
#include <iostream>

Point::Point(double x, double y, double z) : x(x), y(y), z(z) {}

void Point::Init(double x, double y, double z) {
    this->x = x;
    this->y = y;
    this->z = z;
}

double Point::getX() const { return x; }
double Point::getY() const { return y; }
double Point::getZ() const { return z; }

void Point::setX(double x) { this->x = x; }
void Point::setY(double y) { this->y = y; }
void Point::setZ(double z) { this->z = z; }

void Point::display() const {
    std::cout.setf(std::ios::fixed);
    std::cout.precision(2);
    std::cout << "(" << x << ", " << y << ", " << z << ")" << std::endl;
}

double Point::distanceTo(const Point& other) const {
    double dx = x - other.x;
    double dy = y - other.y;
    double dz = z - other.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

double euclideanDistance(const Point& a, const Point& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    double dz = a.z - b.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

double manhattanDistance(const Point& a, const Point& b) {
    return std::fabs(a.x - b.x) + std::fabs(a.y - b.y) + std::fabs(a.z - b.z);
}

double chebyshevDistance(const Point& a, const Point& b) {
    double dx = std::fabs(a.x - b.x);
    double dy = std::fabs(a.y - b.y);
    double dz = std::fabs(a.z - b.z);
    double m = dx > dy ? dx : dy;
    return m > dz ? m : dz;
}

Point midpoint(const Point& a, const Point& b) {
    return Point((a.x + b.x) / 2.0,
                 (a.y + b.y) / 2.0,
                 (a.z + b.z) / 2.0);
}
