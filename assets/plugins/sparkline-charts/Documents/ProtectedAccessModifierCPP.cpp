#include <iostream>
using namespace std;

class Base{
	protected:
//private jesa hota hai lekin inherit ho sakta hai	
	    int a;
	private:
	    int b;
	
};

/*
for a protected member:
                         Public Derivateion   Private Derivation   Protected Derivation
  1. Private members       Not Inherited        Not Inherited          Not Inherited
  2. Protected members      Protected            Private                Protected
  3. Public members         Public               Private                Protected
*/
class Derived : protected Base{
	
	
};

int main(){
	Base b;
	Derived d;
//	cout<<d.b; --> Not work as private cannot be inherited
//	cout<<d.a; //directly print nahi as it is protected but can be inherited
// will not work since a is protected in both base as well as derived class
	
	return 0;
}

