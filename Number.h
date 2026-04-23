#pragma once
#include <string>
#include <iostream>
#include "Exception.h"

class Number {
private:
    double value;
public:
    Number();
    Number(double v);
    Number(std::string s); // Ініціалізація рядком
    Number(const Number& other);

    double getValue() const { return value; }
    void setValue(double v) { value = v; }

    void Read();
    void Display() const;
    std::string toString() const;

    Number& operator = (const Number& other);
    operator std::string() const;

    // Унарні операції (методи класу)
    Number& operator ++ ();
    Number operator ++ (int);
    Number& operator -- ();
    Number operator -- (int);

    // Бінарні операції (дружні функції)
    friend Number operator - (const Number& a, const Number& b);
    friend Number operator * (const Number& a, const Number& b);
};