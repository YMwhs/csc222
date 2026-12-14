
#ifndef FRACTION_H
#define FRACTION_H

#include <string>

int gcd(int a, int b);

class Fraction {
public:
    int numerator;
    int denominator;

    // Exercise 1: Constructors
    Fraction();
    Fraction(int numerator, int denominator);

    // Exercise 2: String constructor
    Fraction(const std::string& value);

    // Exercise 3: String conversion
    std::string to_string() const;

    // Exercise 6: Integer constructor
    Fraction(int whole_number);

    // Exercise 8: Comparison operators
    bool operator==(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator>=(const Fraction& other) const;
    bool operator<=(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;

    // Exercise 9: Arithmetic operators
    Fraction operator+(const Fraction& other) const;
    Fraction operator-(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;
    Fraction operator/(const Fraction& other) const;

private:
    // Exercise 4: Simplification
    void reduce();
};

#endif



