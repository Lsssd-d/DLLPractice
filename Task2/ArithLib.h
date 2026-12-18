#pragma once

#ifdef ARITHLIB_EXPORTS
#define ARITHLIB_API __declspec(dllexport)
#else
#define ARITHLIB_API __declspec(dllimport)
#endif

extern "C" {
ARITHLIB_API double add(double a, double b);
ARITHLIB_API double subtract(double a, double b);
ARITHLIB_API double multiply(double a, double b);
// Возвращает false, если b == 0, иначе записывает результат в result
ARITHLIB_API bool divide(double a, double b, double* result);
}
