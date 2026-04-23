#include <iostream>
#include "Real.h"
#include "Exception.h"

// 1. Передача за значенням (Value)
void TestValue(Real obj) {
    std::cout << "[Value] Копія значення: " << obj.getValue() << std::endl;
}

// 2. Передача за посиланням (Const Reference)
void TestConstRef(const Real& obj) {
    std::cout << "[Const Ref] Оригінал (тільки читання): " << obj.getValue() << std::endl;
}

// Передача за посиланням (модифікація)
void TestModifyRef(Real& obj) {
    // Замість obj = obj * Number(2.0);
    // Використовуємо setValue, щоб не викликати оператор присвоєння
    obj.setValue(obj.getValue() * 2.0);
    std::cout << "[Ref] Значення після подвоєння: " << obj.getValue() << std::endl;
}

int main() {
    // На Mac/Linux кирилиця працює через UTF-8 автоматично.
    // Якщо бачите "кракозябри", додайте цей рядок:
    setlocale(LC_ALL, "uk_UA.UTF-8");

    try {
        std::cout << "=== Створення об'єкта ===" << std::endl;
        Real r1("25.0"); // Виклик конструктора з рядком (може кинути MyException)

        std::cout << "\n=== Демонстрація типів передачі ===" << std::endl;
        TestValue(r1);      // Передача копії
        TestConstRef(r1);   // Передача за посиланням
        TestModifyRef(r1);  // Зміна оригіналу

        std::cout << "\n=== Математичні операції ===" << std::endl;
        double root = r1.PowerRoot(2);
        std::cout << "Корінь квадратний: " << root << std::endl;

        // Демонстрація обробки винятку (некоректний рядок)
        std::cout << "\n=== Тест винятку (некоректне введення) ===" << std::endl;
        Real r_err("abc");

    }
    catch (const MyException& e) {
        std::cout << "\nПОМИЛКА (MyException): " << e.what() << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "\nСтандартна помилка: " << e.what() << std::endl;
    }

    return 0;
}