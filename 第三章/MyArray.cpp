#include "MyArray.h"
#include <iostream>

MyArray::MyArray() : p(nullptr), N(0) {}

MyArray::MyArray(int n, int value) : p(nullptr), N(0) {
    if (n < 0) {
        std::cout << "[MyArray] Invalid size, empty array created." << std::endl;
        return;
    }
    allocate(n, value);
}

MyArray::MyArray(const MyArray& other) : p(nullptr), N(0) {
    if (other.N > 0) {
        allocate(other.N, 0);
        for (int i = 0; i < N; ++i) {
            p[i] = other.p[i];
        }
    }
}

MyArray::~MyArray() {
    delete[] p;
    p = nullptr;
    N = 0;
}

int MyArray::size() const { return N; }

int MyArray::get(int index) const {
    if (index < 0 || index >= N) {
        std::cout << "[MyArray] Index out of range, return 0." << std::endl;
        return 0;
    }
    return p[index];
}

void MyArray::set(int index, int value) {
    if (index < 0 || index >= N) {
        std::cout << "[MyArray] Index out of range, ignored." << std::endl;
        return;
    }
    p[index] = value;
}

void MyArray::display() const {
    std::cout << "{";
    for (int i = 0; i < N; ++i) {
        std::cout << p[i];
        if (i != N - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "}" << std::endl;
}

MyArray MyArray::merge(const MyArray& other) const {
    MyArray result(N + other.N, 0);
    for (int i = 0; i < N; ++i) {
        result.p[i] = p[i];
    }
    for (int i = 0; i < other.N; ++i) {
        result.p[N + i] = other.p[i];
    }
    return result;
}

MyArray MyArray::add(const MyArray& other) const {
    int n = N < other.N ? N : other.N;
    if (N != other.N) {
        std::cout << "Warning: different sizes (" << N << " vs "
                  << other.N << "), use the shorter one" << std::endl;
    }
    MyArray result(n, 0);
    for (int i = 0; i < n; ++i) {
        result.p[i] = p[i] + other.p[i];
    }
    return result;
}

MyArray MyArray::subtract(const MyArray& other) const {
    int n = N < other.N ? N : other.N;
    if (N != other.N) {
        std::cout << "Warning: different sizes (" << N << " vs "
                  << other.N << "), use the shorter one" << std::endl;
    }
    MyArray result(n, 0);
    for (int i = 0; i < n; ++i) {
        result.p[i] = p[i] - other.p[i];
    }
    return result;
}

MyArray MyArray::multiply(const MyArray& other) const {
    int n = N < other.N ? N : other.N;
    if (N != other.N) {
        std::cout << "Warning: different sizes (" << N << " vs "
                  << other.N << "), use the shorter one" << std::endl;
    }
    MyArray result(n, 0);
    for (int i = 0; i < n; ++i) {
        result.p[i] = p[i] * other.p[i];
    }
    return result;
}

MyArray MyArray::divide(const MyArray& other) const {
    int n = N < other.N ? N : other.N;
    if (N != other.N) {
        std::cout << "Warning: different sizes (" << N << " vs "
                  << other.N << "), use the shorter one" << std::endl;
    }
    MyArray result(n, 0);
    for (int i = 0; i < n; ++i) {
        if (other.p[i] == 0) {
            std::cout << "[MyArray] Divisor is 0 at index " << i
                      << ", result is 0." << std::endl;
            result.p[i] = 0;
        } else {
            result.p[i] = p[i] / other.p[i];
        }
    }
    return result;
}

void MyArray::allocate(int n, int value) {
    delete[] p;
    p = new int[n];
    N = n;
    for (int i = 0; i < N; ++i) {
        p[i] = value;
    }
}
