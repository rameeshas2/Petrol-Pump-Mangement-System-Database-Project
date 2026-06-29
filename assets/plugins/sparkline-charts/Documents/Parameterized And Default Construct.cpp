#include <iostream>
using namespace std;

class complex{
	int a,b;
	public:

	complex (int , int);

	void printNum(){
			cout<<"Your number is: "<<a<<" + "<<b<<" i"<<endl;
		}
};

complex::complex(int x, int y) //-->This is a parameterized constructor as it takes 2 parameters
{
	a=x;
	b=y;
}

int main(){
    // Implicit call
    complex l(4,6);
    l.printNum();

    //Explicit call
    complex b = complex(5 ,7);
    b.printNum();

	return 0;
}

