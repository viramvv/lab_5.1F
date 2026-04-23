#include "Real.h"
#include "Exception.h"
#include <cmath>

double Real::PowerRoot(int n) const {
    if (n == 0) throw MyException("Математична помилка: Корінь 0-го степеня!");
    if (getValue() < 0 && n % 2 == 0)
        throw MyException("Математична помилка: Парний корінь з від'ємного числа!");

    return std::pow(getValue(), 1.0 / n);
}

double Real::PiInPower() const {
    return std::pow(3.14159265, getValue());
}