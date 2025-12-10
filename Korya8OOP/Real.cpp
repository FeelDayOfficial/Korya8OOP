#include "Real.h"
#include <iostream>
#include <cmath>
using namespace std;

Real::Real(float v) : Number(v) {}

float Real::power(float exponent) const {
    return pow(value, exponent);
}

float Real::logarithm(float base) const {
    return log(value) / log(base);
}

void Real::print() const {
    cout << value;
}
