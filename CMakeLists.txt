cmake_minimum_required(VERSION 3.10)
project(Lab3_3_Project)

set(CMAKE_CXX_STANDARD 17)

# Вирішення політик для GTest
if(POLICY CMP0135)
    cmake_policy(SET CMP0135 NEW)
endif()

# 1. Завантаження Google Test
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)

# 2. Список спільних файлів (логіка класів та винятки)
# Сюди входять всі .cpp та .h файли, крім тих, де є main()
set(CORE_FILES
        Exception.h
        Number.h
        Number.cpp
        Real.h
        Real.cpp
)

# ---------------------------------------------------------
# 3. ЦІЛЬ №1: РОБОЧА ПРОГРАМА (lab_main)
# ---------------------------------------------------------
# Створюємо окрему програму, яка запускає твій main.cpp
add_executable(lab_main main.cpp ${CORE_FILES})


# ---------------------------------------------------------
# 4. ЦІЛЬ №2: ТЕСТИ (unit_tests)
# ---------------------------------------------------------
# Створюємо окрему програму суто для тестів
add_executable(unit_tests UnitTest.cpp ${CORE_FILES})

# Лінкуємо з gtest_main, щоб вона сама створила точку входу для тестів
target_link_libraries(unit_tests GTest::gtest_main)

# Інтеграція з інтерфейсом тестів CLion
include(GoogleTest)
gtest_discover_tests(unit_tests)