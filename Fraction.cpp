
#include "Fraction.h"

#include <cstdlib>
#include <stdexcept>
#include <string>

// Exercise 1: Default constructor
Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

// Exercise 1: Two-number constructor
Fraction::Fraction(int numerator, int denominator) {
    if (denominator == 0) {
        throw std::invalid_argument("Denominator cannot be zero");
    }

    this->numerator = numerator;
    this->denominator = denominator;

    reduce();
}

// Exercise 2 and 7: String constructor
Fraction::Fraction(const std::string& value) {
    std::size_t slash = value.find('/');

    if (slash == std::string::npos) {
        numerator = std::stoi(value);
        denominator = 1;
    }
    else {
        numerator = std::stoi(value.substr(0, slash));
        denominator = std::stoi(value.substr(slash + 1));
    }

    if (denominator == 0) {
        throw std::invalid_argument("Denominator cannot be zero");
    }

    reduce();
}

// Exercise 3 and 5: Convert Fraction to string
std::string Fraction::to_string() const {
    if (denominator == 1) {
        return std::to_string(numerator);
    }

    return std::to_string(numerator) + "/" +
           std::to_string(denominator);
}

// Exercise 4: Greatest Common Divisor
int gcd(int a, int b) {
    a = std::abs(a);
    b = std::abs(b);

    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    return a;
}

// Exercise 4: Reduce fractions
void Fraction::reduce() {
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }

    int divisor = gcd(numerator, denominator);

    if (divisor != 0) {
        numerator /= divisor;
        denominator /= divisor;
    }
}

// Exercise 6: Integer constructor
Fraction::Fraction(int whole_number) {
    numerator = whole_number;
    denominator = 1;
}

// Exercise 8: Comparison operators
bool Fraction::operator==(const Fraction& other) const {
    return (long long)numerator * other.denominator ==
           (long long)other.numerator * denominator;
}

bool Fraction::operator>(const Fraction& other) const {
    return (long long)numerator * other.denominator >
           (long long)other.numerator * denominator;
}

bool Fraction::operator<(const Fraction& other) const {
    return (long long)numerator * other.denominator <
           (long long)other.numerator * denominator;
}

bool Fraction::operator>=(const Fraction& other) const {
    return !(*this < other);
}

bool Fraction::operator<=(const Fraction& other) const {
    return !(*this > other);
}

bool Fraction::operator!=(const Fraction& other) const {
    return !(*this == other);
}

// Exercise 9: Addition
Fraction Fraction::operator+(const Fraction& other) const {
    int new_numerator =
        numerator * other.denominator +
        other.numerator * denominator;

    int new_denominator =
        denominator * other.denominator;

    return Fraction(new_numerator, new_denominator);
}

// Exercise 9: Subtraction
Fraction Fraction::operator-(const Fraction& other) const {
    int new_numerator =
        numerator * other.denominator -
        other.numerator * denominator;

    int new_denominator =
        denominator * other.denominator;

    return Fraction(new_numerator, new_denominator);
}

// Exercise 9: Multiplication
Fraction Fraction::operator*(const Fraction& other) const {
    return Fraction(
        numerator * other.numerator,
        denominator * other.denominator
    );
}

// Exercise 9: Division
Fraction Fraction::operator/(const Fraction& other) const {
    if (other.numerator == 0) {
        throw std::invalid_argument("Cannot divide by zero");
    }

    return Fraction(
        numerator * other.denominator,
        denominator * other.numerator
    );
}



