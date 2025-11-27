#include <iostream>
#include <vector>

/**
 * @brief Using namespaces
 * what does `using namespace std` even mean?
 * namespaces are used to organize code and prevent name conflicts -> what?
 * for example: cout. You have a count in std namespace, and a custom cout in a custom namespace.
 * which count do you want to use? you need to specify that using namespaces.
 *
 * think of namespaces as folders for your codes.
 * the std namespace contains the standard lib components like cout, cin, vector, map etc.
 */

/**
 * PROBLEM: you have a custom function written called sum that sums all numbers in an array while squaring them
 * and say for example, cpp has a sum function built in that normally sums up all the numbers, different from your custom implementation
 * if you use sum(), there will be a conflict on which to actually use.
 * SOLUTION: make your own namespace
 */

namespace CustomFuncs
{
    int sum(const std::vector<int> arr)
    {
        int sum = 0;
        for (int i : arr)
        {
            sum += i * i;
        }
        return sum;
    }
}

// say, built in cpp sum
int sum(const std::vector<int> arr)
{
    int sum = 0;
    for (int i : arr)
    {
        sum += i;
    }
    return sum;
}

int main()
{
    // without using namespaces:
    std::cout << "Hello world" << std::endl;
    // you need to write std:: before calling the component EVERY SINGLE TIME

    std::vector<int> vec = {1, 2, 3, 4, 5, 6};
    std::cout << "Using built-in sum: " << sum(vec) << "\n";            // built-in sum
    std::cout << "Using custom sum: " << CustomFuncs::sum(vec) << "\n"; // custom namespace sum

    // or if you dont want to take the pain:
    // using namespace CustomFuncs; -> but this will create a collision.
}