#include <iostream>
#include <windows.h>
#include "MathLib.h"

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int a = 0, b = 0;
    std::cout << "Введите два целых числа: ";
    if (!(std::cin >> a >> b)) {
        std::cerr << "Ошибка: введите корректные целые числа.\n";
        return 1;
    }
    std::cout << a << " + " << b << " = " << add(a, b) << std::endl;
    return 0;
}
