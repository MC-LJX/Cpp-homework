#include "Triangle.h"
#include <cmath>
#include <iostream>

Triangle::Triangle(double a, double b, double c)
    : a(a), b(b), c(c) {
    if (!isTriangle()) {
        std::cout << "[Triangle] 边长不能构成三角形。" << std::endl;
    }
}

void Triangle::Init(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0) {
        std::cout << "[Triangle] 边长必须为正数，保持原值。" << std::endl;
        return;
    }
    this->a = a;
    this->b = b;
    this->c = c;
}

bool Triangle::isTriangle() const {
    return a > 0 && b > 0 && c > 0 &&
           (a + b > c) && (a + c > b) && (b + c > a);
}

double Triangle::getSideA() const { return a; }
double Triangle::getSideB() const { return b; }
double Triangle::getSideC() const { return c; }

void Triangle::setSideA(double a) {
    if (a <= 0) {
        std::cout << "[Triangle] 边长 A 必须为正数，忽略本次写入。" << std::endl;
        return;
    }
    this->a = a;
}

void Triangle::setSideB(double b) {
    if (b <= 0) {
        std::cout << "[Triangle] 边长 B 必须为正数，忽略本次写入。" << std::endl;
        return;
    }
    this->b = b;
}

void Triangle::setSideC(double c) {
    if (c <= 0) {
        std::cout << "[Triangle] 边长 C 必须为正数，忽略本次写入。" << std::endl;
        return;
    }
    this->c = c;
}

double Triangle::perimeter() const {
    return isTriangle() ? a + b + c : 0;
}

double Triangle::area() const {
    if (!isTriangle()) {
        std::cout << "Error: 不能构成三角形" << std::endl;
        return 0;
    }
    double p = (a + b + c) / 2.0;
    return std::sqrt(p * (p - a) * (p - b) * (p - c));
}

int Triangle::typeTriangle() const {
    if (!isTriangle()) {
        return 0;
    }
    double x = a;
    double y = b;
    double z = c;
    if (x > z) {
        double t = x;
        x = z;
        z = t;
    }
    if (y > z) {
        double t = y;
        y = z;
        z = t;
    }
    double left = x * x + y * y;
    double right = z * z;
    if (std::fabs(left - right) < 1e-6) {
        return 1;
    }
    return left > right ? 2 : 3;
}

void Triangle::display() const {
    std::cout.setf(std::ios::fixed);
    std::cout.precision(2);
    std::cout << "Sides: " << a << " " << b << " " << c << std::endl;
    if (!isTriangle()) {
        std::cout << "Error: 不能构成三角形" << std::endl;
        return;
    }
    std::cout << "Perimeter: " << perimeter() << std::endl;
    std::cout << "Area: " << area() << std::endl;
    int t = typeTriangle();
    const char* name = t == 1 ? "直角三角形"
                      : t == 2 ? "锐角三角形"
                               : "钝角三角形";
    std::cout << "Type: " << name << std::endl;
}
