#include <iostream>
#include <limits>
#include <windows.h>
#include "ArithLib.h"

int main() {
    SetConsoleOutputCP(CP_UTF8);

    while (true) {
        std::cout << "\n--- Калькулятор (ArithLib.dll) ---\n"
                  << "1. Сложение (+)\n"
                  << "2. Вычитание (-)\n"
                  << "3. Умножение (*)\n"
                  << "4. Деление (/)\n"
                  << "0. Выход\n"
                  << "Выберите операцию: ";

        int choice = -1;
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка: введите номер пункта меню.\n";
            continue;
        }

        if (choice == 0) {
            std::cout << "Выход из программы.\n";
            break;
        }

        if (choice < 1 || choice > 4) {
            std::cout << "Неверный пункт меню. Попробуйте снова.\n";
            continue;
        }

        double a = 0.0, b = 0.0;
        std::cout << "Введите два числа: ";
        if (!(std::cin >> a >> b)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка: введите корректные числа.\n";
            continue;
        }

        switch (choice) {
            case 1:
                std::cout << "Результат: " << add(a, b) << '\n';
                break;
            case 2:
                std::cout << "Результат: " << subtract(a, b) << '\n';
                break;
            case 3:
                std::cout << "Результат: " << multiply(a, b) << '\n';
                break;
            case 4: {
                double res = 0.0;
                if (divide(a, b, &res)) {
                    std::cout << "Результат: " << res << '\n';
                } else {
                    std::cout << "Ошибка: деление на ноль невозможно!\n";
                }
                break;
            }
        }
    }

    return 0;
}

