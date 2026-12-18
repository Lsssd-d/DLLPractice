#include <iostream>
#include <vector>
#include <windows.h>
#include "StatsLib.h"

int main() {
    SetConsoleOutputCP(CP_UTF8);

    int n = 0;
    std::cout << "Введите количество элементов массива: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Ошибка: размер массива должен быть положительным целым числом.\n";
        return 1;
    }

    std::vector<double> numbers(n);
    std::cout << "Введите " << n << " чисел через пробел: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> numbers[i])) {
            std::cerr << "Ошибка: некорректный ввод элемента №" << (i + 1) << ".\n";
            return 1;
        }
    }

    ArrayStats stats{};
    if (!calculateStats(numbers.data(), n, &stats)) {
        std::cerr << "Ошибка при вычислении статистики в StatsLib.dll.\n";
        return 1;
    }

    std::cout << "\n--- Результаты анализа (StatsLib.dll) ---\n"
              << "Минимум:  " << stats.minVal << '\n'
              << "Максимум: " << stats.maxVal << '\n'
              << "Сумма:    " << stats.sum << '\n'
              << "Среднее:  " << stats.mean << '\n'
              << "Медиана:  " << stats.median << '\n';

    return 0;
}
