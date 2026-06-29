#include <iostream>
using namespace std;

/*
Syntax for initialization list in constructor:
constructor(argument-list) : initialization-section
{
    assignment + other code;
}
*/

class Test
{
    int a;
    int b;
    // a ko pehle create kiya hai toh use pehle initialize krna hai
public:
    // Test(int i, int j) : a(i), b(j)
    // Test(int i, int j) : a(i), b(i+j) //b=10
    // Test(int i, int j) : a(i), b(2*j)
    // Test(int i, int j) : b(j), a(i + b)
    //-- > RED FLAG this will create problems because a will be initialized first

    Test(int i, int j) 
    {
        a = i;
        b = j;
        cout << "Constructor called!" << endl;
        cout << "Value of a: " << a << endl;
        cout << "Value of b: " << b << endl;
    }
};

int main()
{
    Test t(4, 6);

    return 0;
}