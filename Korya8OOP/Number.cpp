#include "Number.h"
#include <iostream>
using namespace std;

Number::Number(float v) : value(v) {}

float Number::add(const Number& other) const {
    return value + other.value;
}

float Number::divide(const Number& other) const {
    return value / other.value;
}

float Number::getValue() const {
    return value;
}

void Number::print() const {
    cout << value;
}
