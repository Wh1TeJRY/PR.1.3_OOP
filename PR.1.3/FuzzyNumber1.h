#pragma once
#include <iostream>

class FuzzyNumber
{
private:
    double x;
    double l;
    double r;

public:
    FuzzyNumber();
    FuzzyNumber(double x, double l, double r);

    void setX(double value);
    void setL(double value);
    void setR(double value);

    double getX() const;
    double getL() const;
    double getR() const;

    double left() const;
    double right() const;

    FuzzyNumber add(const FuzzyNumber& other) const;
    FuzzyNumber multiply(const FuzzyNumber& other) const;

    void print() const;
};
