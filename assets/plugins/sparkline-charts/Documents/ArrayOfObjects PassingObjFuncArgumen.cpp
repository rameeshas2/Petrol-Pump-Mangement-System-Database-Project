#include <iostream>
using namespace std;


class Employee{
	int id;
	int salary;
	public:
		void setId(void){
			salary=122;
			cout<<"Enter ID of employee: ";
			cin>>id;
		}
		
		void getId(void){
			cout<<"The ID of this employee is: "<<id<<endl;
			
		}
};

int main(){
//	Employee a,b,c,d;
//	a.setId();
//	a.getId();
	
	Employee lp[4];
	
	for(int i=0 ; i<4 ; i++){
	lp[i].setId();
	lp[i].getId();
	cout<<endl;
	}
	
	return 0;
}
