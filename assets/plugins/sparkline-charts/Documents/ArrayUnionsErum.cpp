#include <iostream>
using namespace std;

typedef struct employee
{
	int eId; //4
	char favChar; //1
	float salary; //4
} ep;

union money //we can use only one at a time
{
	int rice; //4
	char car; //1
	float pounds; //4
} ;


int main(){
	enum Meal{breakfast, lunch, dinner};
	Meal m1= lunch;
	cout<<(m1==2);

//	********Array********
//	struct employee cat;
//    ep Rameesha;
//	Rameesha.eId=1;
//	Rameesha.favChar='c';
//	Rameesha.salary=920000000;
//	cout<<"The value is "<<Rameesha.salary<<endl;
//	cout<<"The value is "<<Rameesha.favChar<<endl;
//	cout<<"The value is "<<Rameesha.eId<<endl;

//********Union*******	    
    union money m1;
    m1.rice =34;
    m1.car='b';
    cout<<m1.car<<endl;
	
//	*********Enum******
//	cout<<breakfast<<endl;
//	cout<<lunch<<endl;
//	cout<<dinner<<endl;
	
	return 0;
}
