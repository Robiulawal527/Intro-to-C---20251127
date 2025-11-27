#include <iostream>
#define ll long long
#define PI 3.14159
#define AREA(r) (PI * r * r)

const int MOD = 1e9 + 7;
const int INF = 1e9;

using namespace std;

int main()
{
    int radius(10);
    cout << "Area of circle with radius " << radius << " is " << AREA(radius) << "\n";
}