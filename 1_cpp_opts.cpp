#include <iostream>

using namespace std;

int main()
{
    // basic arithmetic operations in cpp
    int a(10), b(20);
    int add = a + b, sub = a - b, mod = a % b, prod = a * b;
    double div = a / b;

    // comparision
    bool isEqual = (a == b);
    bool isNotEqual = (a != b);
    bool greater = (a > b), less = (a < b);

    // logical operators
    bool andOp = (a > 0 && b > 0);
    bool orOp = (a > 0 || b > 0);
    bool notOp = !(a > 0);

    // increment/decrement
    a++;
    a--;
    ++a;
    --a;
}