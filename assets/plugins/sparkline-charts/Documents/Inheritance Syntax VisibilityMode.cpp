#include <iostream>
using namespace std;

// Base class
class Employee{
	public:
	int id;
	float salary;
		Employee(int inpId){
			id = inpId;
			salary = 34;
		}
		Employee(){} //base class k constructor ko call krta hai 
};

// Derived class syntax             
/*class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}}
{	
}
Note:
1. Default visibility mode is private
2. Private Visibility Mode: Public member of the base class
 becomes private members of the derived class.
3. Public Visibility Mode: Public member of the base class
 becomes public members of the derived class. 
4. Private members are never inherited. 
*/

// Creating a programmer class derived from Employee Base Class

class Programmer : public Employee{
	public:
	int languageCode;
		Programmer (int inpId){
			id = inpId;
	        languageCode = 9;
		}
	void getData(){
		cout<<id<<endl;
	}
};

int main(){
	Employee h(1) , r(2);
	cout<<h.salary<<endl;
	cout<<r.salary<<endl;
	Programmer skillF(10);
	cout<<skillF.languageCode<<endl;
	cout<<skillF.id<<endl;   
	skillF.getData(); //function
	
	return 0;
}
