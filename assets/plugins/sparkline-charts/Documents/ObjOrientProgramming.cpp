//**Classes, Public and Private access Modifiers**
#include <iostream>
using namespace std;

class Employee
{
	private:
		int a, b,c ;
	public:
		int d,e;
		void setData(int a1,int b2,int c3); //Declararation-->mil jaye ga baad mein
		void getData(){
			cout<<"The value of a is "<<a<<endl;
			cout<<"The value of b is "<<b<<endl;
			cout<<"The value of c is "<<c<<endl;
			cout<<"The value of d is "<<d<<endl;
			cout<<"The value of e is "<<e<<endl;
		}
};  

void Employee :: setData(int a1, int b2, int c3){
	a=a1;
	b=b2;
	c=c3;
// ye wo setData function hai jo mein ne employee k ander banaya	
}
int main(){
	Employee rameesha;
//	rameesha.a=20;-->(error)doesn't work. as it is private, we cannot access it.
	rameesha.d=9;
	rameesha.e=12;
	rameesha.setData(1,2,4);
	rameesha.getData();
	return 0;
}
