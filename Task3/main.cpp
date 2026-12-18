#include <iostream>
#include <windows.h>

// Объявляем типы указателей на функции из DLL
using PowerFunc = int(*)(int, int);
using FactorialFunc = long long(*)(int);

int main() {
    SetConsoleOutputCP(CP_UTF8);

    const char* dllName = "DynamicLib.dll";
    HMODULE hLib = LoadLibraryA(dllName);
    if (!hLib) {
        std::cerr << "Ошибка: не удалось загрузить библиотеку " << dllName
                  << " (код ошибки: " << GetLastError() << ")\n";
        return 1;
    }

    std::cout << "Библиотека " << dllName << " успешно загружена в память.\n";

    auto power = reinterpret_cast<PowerFunc>(GetProcAddress(hLib, "power"));
    auto factorial = reinterpret_cast<FactorialFunc>(GetProcAddress(hLib, "factorial"));

    if (!power || !factorial) {
        std::cerr << "Ошибка: не удалось найти одну из функций в DLL.\n";
        FreeLibrary(hLib);
        return 1;
    }

    int base = 0, exp = 0;
    std::cout << "Введите основание и степень (два целых числа): ";
    if (std::cin >> base >> exp) {
        std::cout << base << "^" << exp << " = " << power(base, exp) << '\n';
    }

    int n = 0;
    std::cout << "Введите число для вычисления факториала (0..20): ";
    if (std::cin >> n) {
        long long res = factorial(n);
        if (res < 0) {
            std::cout << "Ошибка: факториал отрицательного числа не определён.\n";
        } else {
            std::cout << n << "! = " << res << '\n';
        }
    }

    FreeLibrary(hLib);
    std::cout << "Библиотека выгружена из памяти.\n";
    return 0;
}
