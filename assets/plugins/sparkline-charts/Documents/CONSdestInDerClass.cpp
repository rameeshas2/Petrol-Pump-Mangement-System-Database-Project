#include <iostream>
using namespace std;

/*
CASE 1:
class B: public A{
    //Order of execution of constructor -> first A() then B()
};

CASE 2:
class A: public B, public C{
    //Order of execution of constructor
    -> first B() then C() then A()
};

CASE 3:
class A: public B, virtual public C{
    //Order of execution of constructor
    -> first C() then B() then A()
};
*/

class Base1{
private:
    int data1;
public:
    Base1(int i){
        data1 = i;
        cout << "Base class Constructor called!1" << endl;
    }

    ~Base1(){
        cout << "Base class DESTRUCTORR called!1" << endl;
    }

    void printData1(void){
        cout<<"The value of data1 is: "<<data1<<endl;
    }
};

class Base2{
private:
    int data2;
public:
    Base2(int i){
        data2 = i;
        cout << "Base class Constructor called!2" << endl;
    }

    ~Base2(){
        cout << "Base class DESTRUCTORR called!2" << endl;
    }

    void printData2(void){
        cout<<"The value of data2 is: "<<data2<<endl;
    }
};

class Derived : public Base2, virtual public Base1{
        int derived1, derived2;
    public:
        Derived(int a, int b, int c, int d): Base2(b),  Base1(a)
        // ye change krne se order change nahi ho ga
        {
            derived1 = c;
            derived2  = d;
            cout<<"Derived class Constructor called!"<<endl;
        }

        ~Derived(){
        cout << "Derived class DESTRUCTORR called!" << endl;
    }

        void printDataDer(void){
            cout<<"The value of derived1 is: "<<derived1<<endl;
            cout<<"The value of derived2 is: "<<derived2<<endl;
        }
};

int main(){
    Derived rameesha(1,2,3,4);
    rameesha.printData1();
    cout<<endl;
    rameesha.printData2();
    cout<<endl;
    rameesha.printDataDer();
    return 0;
}