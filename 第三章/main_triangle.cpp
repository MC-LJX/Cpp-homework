#include "Triangle.h"
#include <iostream>

int main() {
    Triangle t1(3, 4, 5);
    t1.display();

    Triangle t2(1, 2, 5);
    t2.display();

    Triangle t3(2, 2, 3);
    t3.display();

    Triangle t4;
    t4.setSideA(0);
    t4.Init(6, 6, 6);
    t4.display();

    return 0;
}
