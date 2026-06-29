#include <iostream>
using namespace std;

class Base1
{
public:
    void greet()
    {
        cout << "How are you?" << endl;
    }
};

class Base2
{
public:
    void greet()
    {
        cout << "Kese ho?" << endl;
    }
};

class Derived : public Base1, public Base2
{
    int a;

public:
    void greet()
    {
        Base1::greet();
    }
};

class B{
public:
void say(){
    cout<<"Hello World!"<<endl;
}
};

class D: public B{
    int a;
    //D's new say() method will overwrite base class's say() method
public:
void say(){
    cout<<"Hello dunya!!"<<endl;
}
};

int main()
{
    // Ambiguity 1
    // Base1 b1obj;
    // Base2 b2obj;
    // b1obj.greet();
    // b2obj.greet();
    // cout << endl;
    // Derived d;
    // d.greet(); // request for member 'greet' is ambiguous

    // Ambiguity 2
B b;
b.say();
cout<<endl;
D d;
d.say();


    return 0;
}