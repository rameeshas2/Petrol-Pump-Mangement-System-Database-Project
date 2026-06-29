#include <iostream>
using namespace std;

class Employee{
	int id;
	static int count; //static variable by default is initialized from zero
	public:
		void setData(void){
		cout<<"Enter the Id: ";
		cin>>id;
		count++;
		
		}
		void getData(void){
cout<<"The Id of employee is: "<<id<<" and this is employee number "<<count<<endl;
		}
		
		static void getCount(void){
//			cout<<id; //throws an error beacause static can only access staic data
			cout<<"The value of count is: "<<count<<endl;
		}
};
//count ek baar memory le ga baad mein update hota jaye ga
int Employee :: count ; //default value zero 
//count is the static data member of class Employee
int main(){
	Employee cat,dog,parrot;
//	rameesha.id=1;
//	rameesha.count=1; //cannot do this as id and count are private
	
	cat.setData();
	cat.getData();
	Employee::getCount();
	
	dog.setData();
	dog.getData();
	Employee::getCount();
	
	parrot.setData();
	parrot.getData();
	Employee::getCount();
	
	return 0;
}
