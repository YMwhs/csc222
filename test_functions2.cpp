
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN

#include <doctest.h>
#include "Fraction.h"

// Exercise 9: Addition
TEST_CASE("Test Fraction addition") {
    Fraction f1(1, 2);
    Fraction f2(1, 3);

    Fraction result = f1 + f2;

    CHECK(result.to_string() == "5/6");
}

// Exercise 9: Subtraction
TEST_CASE("Test Fraction subtraction") {
    Fraction f1(1, 2);
    Fraction f2(1, 3);

    Fraction result = f1 - f2;

    CHECK(result.to_string() == "1/6");
}

// Exercise 9: Multiplication
TEST_CASE("Test Fraction multiplication") {
    Fraction f1(1, 2);
    Fraction f2(1, 3);

    Fraction result = f1 * f2;

    CHECK(result.to_string() == "1/6");
}

// Exercise 9: Division
TEST_CASE("Test Fraction division") {
    Fraction f1(1, 2);
    Fraction f2(1, 3);

    Fraction result = f1 / f2;

    CHECK(result.to_string() == "3/2");
}




