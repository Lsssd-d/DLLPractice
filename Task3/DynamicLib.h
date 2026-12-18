#pragma once

#ifdef DYNAMICLIB_EXPORTS
#define DYNAMIC_API __declspec(dllexport)
#else
#define DYNAMIC_API __declspec(dllimport)
#endif

extern "C" {
DYNAMIC_API int power(int base, int exp);
DYNAMIC_API long long factorial(int n);
}
