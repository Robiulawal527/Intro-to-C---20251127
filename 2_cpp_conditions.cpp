#include <iostream>

using namespace std;

int main()
{
    int x(10);

    // normal if else-if else
    if (x > 0)
        cout << "Positive\n";
    else if (x < 0)
        cout << "Negative\n";
    else
        cout << "Zero\n";

    // ternary operations
    string res = (x > 0) ? "Positive" : "Negative";

    // switch-case
    switch (x)
    {
    case 1:
    {
        cout << "One\n";
        break;
    }
    case 2:
    {
        cout << "Two\n";
        break;
    }
    default:
    {
        cout << "Neither one nor two\n";
    }
    }
}