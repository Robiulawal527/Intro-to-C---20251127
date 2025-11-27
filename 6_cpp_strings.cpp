#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s = "hello";
    s += " world";        // concatenation (jora lagano basically)
    int len = s.length(); // or s.size()
    char ch = s[0];       // access character at index
    s.substr(0, 5);       // substring (portion of the main string)
    s.find("world");      // find position (find within a string ei specific word ta koi - returns npos constant when not found)
    // s += "guys";
    int pos = s.find("guys");

    if (pos == s.npos)
    {
        cout << "guys not found in string\n";
    }
    else
    {
        cout << "guys found in string\n";
    }
}