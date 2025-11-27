#include <iostream>

using namespace std;

int main()
{
    // =================== variables ===================
    int x;
    float y;
    double z;
    string str;
    bool isBool;
    long l;
    long long int lli;
    long double ld;

    // declare
    int decl = 10;
    int decl2(10);
    int e = 10, f = 20, g = 30; // single line multiple
    int h(10), i(20), j(30);    // single line multiple v2

    // =================== output ===================
    cout << "Hello World!" << endl;   // printing strings to terminal
    cout << "Hello World!" << "\n";   // faster -> endl inserts a \n and flushes the output buffer. \n just inserts the newline, lets buffer flush to output naturally
    cout << 1 + 1 << endl;            // printing operations in the terminal
    cout << "Sum: " << 1 + 1 << "\n"; // printing with strings

    // using variables while printing
    int a = 1, b = 2, sum = a + b;
    cout << "This is a number " << a << " and this is a number " << b << ". Both of them sum upto " << sum << "\n"; // what weve seen
    printf("This is a number %d and this is a number %d. Both of them sum upto %d.\n", a, b, sum);                  // if you still want to use printf

    // =================== input  ===================
    int c;
    cin >> c;
    cout << c;

    string name;
    cin >> name; // reads until whitespace. type-safe, easy, works with custom types but stops at whitespace and can leave newlines in buffer

    string line;
    getline(cin, line); // purata line including spaces. best for reading sentences or lines with spaces

    // how to use both
    int age;
    cin >> age;
    cin.ignore(); // IMPORTANT: PLEASE USE THIS STATEMENT TO CLEAR THE NEWLINE CHARACTER LEFT BY CIN >>
    string address;
    getline(cin, address);

    // if you still want to use scanf
    int x;
    scanf("%d", &x);

    /**
     * @brief For fast I/O
     * at the start of the main function, add these two lines:
     * ios_base::sync_with_stdio(false); cin.tie(NULL);
     * This makes io faster. useful during cp.
     */
}