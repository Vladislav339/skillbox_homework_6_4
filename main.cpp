#include "matrix.h"
#include <iostream>

int main()
{
    // Создаём первую матрицу 3x3 и задаём два элемента
    math::Matrix m(3, 3);
    m(0, 0) = 1.;
    m(1, 1) = 1.;

    // Создаём вторую матрицу 3x3 и задаём два элемента
    math::Matrix m1(3, 3);
    m1(0, 0) = 5.;
    m1(1, 1) = 5.;

    // Выводим первую матрицу старым способом (через print)
    std::cout << "Matrix m is:" << std::endl;
    m.print();

    std::cout << std::endl
              << "Matrix m1 is:" << std::endl;
    m1.print();

    // Демонстрация оператора + (бинарного)
    std::cout << std::endl
              << "Sum of matrix m and m1 is:" << std::endl;
    math::Matrix m2 = m1 + m;
    m2.print();

    // Демонстрация оператора -
    std::cout << std::endl
              << "Subtracted of matrix m and m1 is:" << std::endl;
    math::Matrix m3 = m - m1;
    m3.print();

    // Демонстрация оператора * (матричного умножения)
    std::cout << std::endl
              << "Multiplication of matrix m and m1 is:" << std::endl;
    math::Matrix m_mul = m * m1;
    m_mul.print();

    // Ещё раз умножение для наглядности (можно убрать, но оставим как в исходном)
    std::cout << std::endl
              << "Multiplication of matrix m and m1 is:" << std::endl;
    math::Matrix m4 = m * m1;
    m4.print();

    // ========== Demonstration of new operators ==========
    std::cout << "\n=== Demonstration of new operators ===\n";

    // Создаём матрицу 2x2
    math::Matrix m5(2, 2);
    m5(0, 0) = 1;
    m5(0, 1) = 2;
    m5(1, 0) = 3;
    m5(1, 1) = 4;

    // Используем оператор << для вывода (новый способ)
    std::cout << "m5 original:\n" << m5;

    // Оператор +=
    m5 += m5;
    std::cout << "m5 += m5:\n" << m5;

    // Оператор -=
    m5 -= m5;
    std::cout << "m5 -= m5:\n" << m5;

    // Снова создаём исходную матрицу
    m5 = math::Matrix(2, 2);
    m5(0, 0) = 1;
    m5(0, 1) = 2;
    m5(1, 0) = 3;
    m5(1, 1) = 4;

    // Оператор *= (умножение на число)
    m5 *= 3;
    std::cout << "m5 *= 3:\n" << m5;

    // Оператор >> (ввод с клавиатуры)
    std::cout << "Enter new matrix (first two numbers rows cols, then elements):\n";
    math::Matrix m6;
    std::cin >> m6;
    std::cout << "You entered:\n" << m6;

    return 0;
}