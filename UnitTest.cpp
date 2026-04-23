#include <gtest/gtest.h>
#include "Real.h"
#include "Exception.h"

// 1. Тест конструкторів
TEST(NumberTest, Constructors) {
    Number n1(10.5);
    EXPECT_DOUBLE_EQ(n1.getValue(), 10.5);

    Real r1("20.0");
    EXPECT_DOUBLE_EQ(r1.getValue(), 20.0);
}

// 2. Тест винятків при ініціалізації
TEST(NumberTest, StringException) {
    // Перевіряємо, чи кидається MyException на некоректний рядок
    EXPECT_THROW(Real r("abc"), MyException);
}

// 3. Тест математичних операцій (наслідування)
TEST(RealTest, Arithmetic) {
    Real r1(10.0);
    Real r2(5.0);

    // Результат множення - це Number (базовий клас)
    Number res = r1 * r2;
    EXPECT_DOUBLE_EQ(res.getValue(), 50.0);

    Number diff = r1 - r2;
    EXPECT_DOUBLE_EQ(diff.getValue(), 5.0);
}

// 4. Тест методів класу Real
TEST(RealTest, MathMethods) {
    Real r(16.0);
    EXPECT_DOUBLE_EQ(r.PowerRoot(2), 4.0);
    EXPECT_DOUBLE_EQ(r.PiInPower(), std::pow(3.14159265, 16.0));
}

// 5. Тест винятків у математичних методах
TEST(RealTest, MathException) {
    Real r(-4.0);
    // Парний корінь з від'ємного числа має кидати MyException
    EXPECT_THROW(r.PowerRoot(2), MyException);
}

// 6. ВИПРАВЛЕНИЙ ТЕСТ ПРИСВОЄННЯ
TEST(RealTest, Assignment) {
    Real r1(10.0);
    Real r2(20.0);

    r1 = r2; // Тепер ми присвоюємо Real до Real.
    // Це працює автоматично через стандартний оператор копіювання.

    EXPECT_DOUBLE_EQ(r1.getValue(), 20.0);
}