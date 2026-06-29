#include <iostream>
using namespace std;

class complex{
	int a,b;
	public:
//  Creating a constructor
//	Constructor is a special member function with same name as of the class.
//  It is automatically invoked whenever an object is created..
//	It is used to initialize the objects of its class
	
	complex (void);
	
	// constructor declaration->special function, naam class k naam se same hota hai
	// automatically run ho jata jese hi ham object banate hain
	
	void printNum(){
			cout<<"Your number is: "<<a<<" + "<<b<<" i"<<endl;
		}
	
};

complex::complex(void) //-->This is a default constructor as it accepts no parameters
{
	a=10;
	b=0;
//	cout<<"Hello World"<<endl;
}

int main(){
//	func1(); //func 1 ko invoke kiya
	
	complex c1, c2, c3;
	c1.printNum();
	c2.printNum();
	c3.printNum();
	
	return 0;
}

/*
*Characteristics of constructor*

1. It should be declared in the public section of class
2. They are automatically invoked whenever the object is created
3. They cannot have return value and Do not have return types (not even void)
4. It can have default arguments
5. We cannot refer to their address


*/
