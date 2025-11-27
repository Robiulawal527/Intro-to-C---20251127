#include <iostream>

using namespace std;

int main()
{
    // normal for loop
    for (int i = 0; i < 10; i++)
    {
        cout << i << " ";
    }

    // normal while loop
    int i = 0;
    while (i < 10)
    {
        cout << i << " ";
        i++;
    }

    // normal do-while
    int j = 0;
    do
    {
        cout << j << " ";
        j++;
    } while (j < 10);

    // break and continue statements
    for (int i = 0; i < 10; i++)
    {
        if (i == 5)
            break; // exit loop
        if (i % 2 == 0)
            continue; // skip current iteration
        cout << i << " ";
    }
}