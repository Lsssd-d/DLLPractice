#include "CounterLib.h"

Counter::Counter(int initialValue, int step)
        : value_(initialValue), step_(step) {}

void Counter::increment() {
    value_ += step_;
}

void Counter::decrement() {
    value_ -= step_;
}

void Counter::reset() {
    value_ = 0;
}

int Counter::getValue() const {
    return value_;
}

void Counter::setStep(int step) {
    step_ = step;
}
