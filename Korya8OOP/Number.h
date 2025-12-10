#ifndef NUMBER_H
#define NUMBER_H

class Number {
protected:
    float value;

public:
    Number(float v = 0.0f);

    float add(const Number& other) const;
    float divide(const Number& other) const;

    float getValue() const;

    virtual void print() const;
    virtual ~Number() = default;
};

#endif
