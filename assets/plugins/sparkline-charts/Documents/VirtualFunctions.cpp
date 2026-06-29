#include <iostream>
using namespace std;

class BaseClass{
    public:
    int var_base = 1;
    virtual void display(){
        cout<<"1 Displaying Base class variable var_base: "<<var_base<<endl;
    }
};

class DerivedClass : public BaseClass{
    public:
    int var_derived = 2;
    void display(){
        cout<<"2 Displaying Base class variable var_base: "<<var_base<<endl;
        cout<<"2 Displaying Derived class variable var_derived: "<<var_derived<<endl;
    }
};

int main() {
    BaseClass *bptr;
    BaseClass obj_base;
    
    DerivedClass obj_der;

    bptr = &obj_der;
    bptr ->display(); 
//der class k object ko agar point kiya hai toh ussi ka function 
//run krna(by using virtual func keyword with base class)
    

    return 0;
}