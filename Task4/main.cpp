#include <iostream>
#include <windows.h>
#include "CounterLib.h"

int main() {
    SetConsoleOutputCP(CP_UTF8);

    int startVal = 0, step = 1;
    std::cout << "Введите начальное значение счётчика и шаг: ";
    if (!(std::cin >> startVal >> step)) {
        std::cerr << "Ошибка: введите два целых числа.\n";
        return 1;
    }

    Counter counter(startVal, step);
    std::cout << "Создан объект Counter. Текущее значение: " << counter.getValue() << '\n';

    counter.increment();
    counter.increment();
    std::cout << "После двух увеличений (+шаг): " << counter.getValue() << '\n';

    counter.decrement();
    std::cout << "После одного уменьшения (-шаг): " << counter.getValue() << '\n';

    counter.reset();
    std::cout << "После сброса (reset): " << counter.getValue() << '\n';

    return 0;
}
