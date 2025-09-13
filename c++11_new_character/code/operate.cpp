#include <iostream>
#include <ostream>

// 这是一个专门演示如何使用c++11重载操作符的例子

// 复数类
class Complex {
public:
    double real, imag;
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}
    // 重载加法操作符
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }
    // 重载输出操作符
    friend std::ostream& operator<<(std::ostream& os, const Complex& c) {
        os << c.real << (c.imag >= 0 ? "+" : "") << c.imag << "i";
        return os;
    }
};

// 矩阵类
class Matrix {

public:
    int data[2][2];
    Matrix(int a00, int a01, int a10, int a11) {
        data[0][0] = a00; data[0][1] = a01;
        data[1][0] = a10; data[1][1] = a11;
    }
    // 重载乘法操作符
    Matrix operator*(const Matrix& other) const {
        return Matrix(
            data[0][0] * other.data[0][0] + data[0][1] * other.data[1][0],
            data[0][0] * other.data[0][1] + data[0][1] * other.data[1][1],
            data[1][0] * other.data[0][0] + data[1][1] * other.data[1][0],
            data[1][0] * other.data[0][1] + data[1][1] * other.data[1][1]
        );
    }
    // 重载输出操作符
    friend std::ostream& operator<<(std::ostream& os, const Matrix& m) {
        os << "[[" << m.data[0][0] << ", " << m.data[0][1] << "], "
           << "[" << m.data[1][0] << ", " << m.data[1][1] << "]]";
        return os;
    }
};


int main() {
    Complex a(1.2, 3.4), b(2.3, -1.4);
    Complex c = a + b;
    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "a + b = " << c << std::endl;

    Matrix m1(1, 2, 3, 4);
    Matrix m2(5, 6, 7, 8);
    Matrix m3 = m1 * m2;
    std::cout << "m1 = " << m1 << std::endl;
    std::cout << "m2 = " << m2 << std::endl;
    std::cout << "m1 * m2 = " << m3 << std::endl;

    return 0;
}

