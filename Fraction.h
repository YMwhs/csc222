
#ifndef FRACTION_H
#define FRACTION_H

#include <string>

int gcd(int a, int b);

class Fraction {
public:
    int numerator;
    int denominator;

    // Exercise 1
    Fraction();
    Fraction(int numerator, int denominator);

    // Exercise 2
    Fraction(const std::string& value);

    // Exercise 3
    std::string to_string() const;

    // Exercise 6
    Fraction(int whole_number);

    // Exercise 8
    bool operator==(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator>=(const Fraction& other) const;
    bool operator<=(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;

    // Exercise 9
    Fraction operator+(const Fraction& other) const;
    Fraction operator-(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;
    Fraction operator/(const Fraction& other) const;

private:
    // Exercise 4
    void reduce();
};

#endif



