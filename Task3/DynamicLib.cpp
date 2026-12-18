#include "DynamicLib.h"

int power(int base, int exp) {
    if (exp < 0) return 0;
    int result = 1;
    for (int i = 0; i < exp; ++i) {
        result *= base;
    }
    return result;
}

long long factorial(int n) {
    if (n < 0) return -1;
    long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}
