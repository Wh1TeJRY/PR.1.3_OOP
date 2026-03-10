#include "pch.h"
#include <iostream>
#include "FuzzyNumber1.h"

using namespace std;

int main()
{
    FuzzyNumber A(10, 2, 3);
    FuzzyNumber B(5, 1, 2);

    cout << "A = ";
    A.print();

    cout << "B = ";
    B.print();

    FuzzyNumber sum = A.add(B);
    cout << "A + B = ";
    sum.print();

    FuzzyNumber product = A.multiply(B);
    cout << "A * B = ";
    product.print();

    return 0;
}