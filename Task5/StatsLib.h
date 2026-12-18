#pragma once

#ifdef STATSLIB_EXPORTS
#define STATS_API __declspec(dllexport)
#else
#define STATS_API __declspec(dllimport)
#endif

extern "C" {
struct ArrayStats {
    double minVal;
    double maxVal;
    double sum;
    double mean;
    double median;
};

// Возвращает false, если массив пустой или указатель равен nullptr
STATS_API bool calculateStats(const double* arr, int size, ArrayStats* outStats);
}
