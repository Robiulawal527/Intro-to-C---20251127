#include <iostream>

using namespace std;

int main()
{
    // declaration
    int arr[5];
    int arr2[5] = {1, 2, 3, 4, 5};
    int arr3[] = {1, 2, 3}; // size inferred

    // access
    arr[0] = 10;
    cout << arr[0] << "\n";

    // iteration
    for (int i = 0; i < 5; i++)
    {
        cout << arr2[i] << " ";
    }
    cout << "\n"; // newline

    // range-based for loop (similar for for-each)
    for (int num : arr2)
    {
        cout << num << " ";
    }
    cout << "\n"; // newline

    // 2D arrays
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    cout << matrix[0][1] << "\n"; // prints 2
}