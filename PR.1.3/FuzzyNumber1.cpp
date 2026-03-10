#include "FuzzyNumber1.h"

FuzzyNumber::FuzzyNumber()
{
    x = 0;
    l = 0;
    r = 0;
}

FuzzyNumber::FuzzyNumber(double xVal, double lVal, double rVal)
{
    x = xVal;
    l = lVal;
    r = rVal;
}

void FuzzyNumber::setX(double value)
{
    x = value;
}

void FuzzyNumber::setL(double value)
{
    l = value;
}

void FuzzyNumber::setR(double value)
{
    r = value;
}

double FuzzyNumber::getX() const
{
    return x;
}

double FuzzyNumber::getL() const
{
    return l;
}

double FuzzyNumber::getR() const
{
    return r;
}

double FuzzyNumber::left() const
{
    return x - l;
}

double FuzzyNumber::right() const
{
    return x + r;
}

FuzzyNumber FuzzyNumber::add(const FuzzyNumber& other) const
{
    double newX = x + other.x;
    double newL = l + other.l;
    double newR = r + other.r;

    return FuzzyNumber(newX, newL, newR);
}

FuzzyNumber FuzzyNumber::multiply(const FuzzyNumber& other) const
{
    double newX = x * other.x;

    double newL = x * other.l + other.x * l - l * other.l;

    double newR = x * other.r + other.x * r + r * other.r;

    return FuzzyNumber(newX, newL, newR);
}

void FuzzyNumber::print() const
{
    std::cout << "(" << left() << ", " << x << ", " << right() << ")" << std::endl;
}
