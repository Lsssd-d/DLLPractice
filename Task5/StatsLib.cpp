#include "StatsLib.h"
#include <algorithm>
#include <vector>

bool calculateStats(const double* arr, int size, ArrayStats* outStats) {
    if (arr == nullptr || outStats == nullptr || size <= 0) {
        return false;
    }

    double minV = arr[0];
    double maxV = arr[0];
    double total = 0.0;

    for (int i = 0; i < size; ++i) {
        if (arr[i] < minV) minV = arr[i];
        if (arr[i] > maxV) maxV = arr[i];
        total += arr[i];
    }

    std::vector<double> sorted(arr, arr + size);
    std::sort(sorted.begin(), sorted.end());

    double med = 0.0;
    if (size % 2 == 1) {
        med = sorted[size / 2];
    } else {
        med = (sorted[size / 2 - 1] + sorted[size / 2]) / 2.0;
    }

    outStats->minVal = minV;
    outStats->maxVal = maxV;
    outStats->sum = total;
    outStats->mean = total / size;
    outStats->median = med;
    return true;
}
