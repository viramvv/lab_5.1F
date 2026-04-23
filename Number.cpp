#include "Number.h"
#include "Exception.h"
#include <stdexcept> // Для стандартних винятків

Number::Number() : value(0) {}
Number::Number(double v) : value(v) {}

Number::Number(std::string s) {
    try {
        value = std::stod(s);
    }
    catch (const std::invalid_argument&) {
        throw MyException("Стандартна помилка: Некоректні символи в рядку!");
    }
    catch (const std::out_of_range&) {
        throw MyException("Стандартна помилка: Число занадто велике!");
    }
}

Number::Number(const Number& other) : value(other.value) {}

void Number::Read() {
    std::cout << "Введіть число: ";
    if (!(std::cin >> value)) {
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        throw MyException("Помилка введення з клавіатури!");
    }
}

void Number::Display() const {
    std::cout << "Значення: " << value << std::endl;
}

std::string Number::toString() const {
    return std::to_string(value);
}

Number& Number::operator=(const Number& other) {
    if (this != &other) value = other.value;
    return *this;
}

Number::operator std::string() const { return toString(); }

// Інкременти/декременти
Number& Number::operator++() { value++; return *this; }
Number Number::operator++(int) { Number t(*this); value++; return t; }
Number& Number::operator--() { value--; return *this; }
Number Number::operator--(int) { Number t(*this); value--; return t; }

// Бінарні (дружні функції)
Number operator-(const Number& a, const Number& b) { return Number(a.value - b.value); }
Number operator*(const Number& a, const Number& b) { return Number(a.value * b.value); }