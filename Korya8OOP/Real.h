#ifndef REAL_H
#define REAL_H

#include "Number.h"

class Real : public Number {
public:
    Real(float v = 0.0f);

    float power(float exponent) const;
    float logarithm(float base = 10.0f) const;

    void print() const override;
};

#endif
