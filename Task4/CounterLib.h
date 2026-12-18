#pragma once

#ifdef COUNTERLIB_EXPORTS
#define COUNTER_API __declspec(dllexport)
#else
#define COUNTER_API __declspec(dllimport)
#endif

class COUNTER_API Counter {
private:
    int value_;
    int step_;

public:
    explicit Counter(int initialValue = 0, int step = 1);
    void increment();
    void decrement();
    void reset();
    int getValue() const;
    void setStep(int step);
};
