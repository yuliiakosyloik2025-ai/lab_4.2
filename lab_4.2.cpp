// Lab_4.2.cpp
// < Косило Юля >
// Лабораторна робота № 4.2
// Табуляція функції, заданої формулою: функція однієї змінної.
// Варіант 9
#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    double x_start, x_end, dx;

    // Введення значень з клавіатури
    std::cout << "Введіть початкове значення X_поч: ";
    std::cin >> x_start;
    std::cout << "Введіть кінцеве значення X_кін: ";
    std::cin >> x_end;
    std::cout << "Введіть крок dX: ";
    std::cin >> dx;

    // Виведення заголовка таблиці
    std::cout << "\n|  x  |      y      |\n";
    std::cout << "|-----|-------------|\n";

    // Цикл для обчислення та виведення значень
    for (double x = x_start; x <= x_end; x += dx) {
        double y;

        // Обчислення значення y в залежності від x
        if (x <= -0.1) {
            y = 5 * cos(18 * x);
        } else if (x > -0.1 && x < 1.2) {
            y = atan((x + 2) / 5.0);
        } else { // x >= 1.2
            y = 1.0 / tan(x) + 18;
        }

        // Загальне обчислення
        y = 2 * std::pow(std::abs(x), 3) - y;

        // Виведення результатів в табличному вигляді
        std::cout << "|" << std::setw(5) << std::fixed << std::setprecision(2) << x
                  << "|" << std::setw(12) << std::fixed << std::setprecision(6) << y << "|\n";
    }

    std::cout << "|-----|-------------|\n";

    return 0;
}