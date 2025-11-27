#include <iostream>
#include <utility> // bridge to using stl

using namespace std;

int main()
{
    // auto keyword, capture the type of a var you don't know
    auto x = 5;
    auto y = 9.1022;
    auto z = "hajkfdskjfhas";

    // pairs
    pair<int, int> p = {1, 2};
    cout << p.first << " - " << p.second << "\n";
    pair<string, int> person = make_pair("John Doe", 32);
    cout << person.first << " - " << person.second << "\n";
}