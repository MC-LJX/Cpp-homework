#include "MyArray.h"
#include <iostream>

int main() {
    int aData[] = {6, 8, 9};
    int bData[] = {3, 2, 4};
    MyArray A(3, 0);
    MyArray B(3, 0);
    for (int i = 0; i < 3; ++i) {
        A.set(i, aData[i]);
        B.set(i, bData[i]);
    }

    std::cout << "A = ";
    A.display();
    std::cout << "B = ";
    B.display();
    std::cout << "A merge B = ";
    A.merge(B).display();
    std::cout << "A + B = ";
    A.add(B).display();
    std::cout << "A - B = ";
    A.subtract(B).display();
    std::cout << "A * B = ";
    A.multiply(B).display();
    std::cout << "A / B = ";
    A.divide(B).display();

    MyArray C = A;
    C.set(0, 100);
    std::cout << "After C=A and C.set(0,100): A = ";
    A.display();
    std::cout << "C = ";
    C.display();

    int cData[] = {1, 2, 3};
    int dData[] = {4, 5};
    MyArray C2(3, 0);
    MyArray D(2, 0);
    for (int i = 0; i < 3; ++i) C2.set(i, cData[i]);
    for (int i = 0; i < 2; ++i) D.set(i, dData[i]);
    std::cout << "C = ";
    C2.display();
    std::cout << "D = ";
    D.display();
    MyArray sum = C2.add(D);
    std::cout << "C + D = ";
    sum.display();

    MyArray E(3, 0);
    E.set(0, 8);
    E.set(1, 4);
    E.set(2, 4);
    MyArray F(3, 0);
    F.set(0, 4);
    F.set(1, 0);
    F.set(2, 2);
    MyArray quotient = E.divide(F);
    std::cout << "E / F = ";
    quotient.display();

    return 0;
}
