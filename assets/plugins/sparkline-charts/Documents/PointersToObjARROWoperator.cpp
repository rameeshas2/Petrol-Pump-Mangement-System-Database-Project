#include <iostream>
using namespace std;

class Complex{
    int real, imaginary;
    public:

    void getData(){
        cout<<"The real part is: "<<real<<endl;
        cout<<"The imaginary part is: "<<imaginary<<endl;
    }

    void setData(int a, int b){
        real = a;
        imaginary = b;
    }
};

int main() {
    // Complex c1;
    // Complex *ptr = &c1;

    Complex  *ptr = new Complex;

    // bracket lagana zaroori hai
    
    // (*ptr).setData(1,54);  is exactly same as
    ptr->setData(1,54); //is pointer ko dereference kro
// setData ko point kr raha hai

    // (*ptr).getData(); is as good as
    ptr->getData();

// **ARRAY OF OBJECTS**

    Complex  *ptr1 = new Complex[4];
    ptr1->setData(1, 4); 
    ptr1->getData();

    return 0;
}