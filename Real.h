#pragma once
#include "Number.h"

class Real : public Number {
public:
    Real() : Number() {}
    Real(double v) : Number(v) {}
    Real(std::string s) : Number(s) {}

    // Явно перевизначаємо оператор присвоєння
    Real& operator = (const Number& other);

    double PowerRoot(int n) const;
    double PiInPower() const;
};