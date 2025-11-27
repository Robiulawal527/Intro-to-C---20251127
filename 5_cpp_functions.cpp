#include <iostream>

using namespace std;

// basic function
int add(int a, int b)
{
    return a + b;
}

// void function (no return)
void printHello()
{
    cout << "Hello\n";
}

// pass by value
void changeValue(int x)
{
    x = 10; // doesn't affect original
}

// pass by reference
void changeValueRef(int &x)
{
    x = 10; // affects original
}

int main()
{
    // usage
    int sum = add(5, 3);
    printHello();

    int x(5);
    changeValue(x);
    cout << x << "\n";
    changeValueRef(x);
    cout << x << "\n";
}