#include <iostream>
using namespace std;

// 1 + 4i
// 5 + 8i
//---------
// 6 + 12i

class complex{
	int a;
	int b;
	public:
		void setNum(int n1, int n2){
			a=n1;
			b=n2;
		} 
	// Below line means that non-member sumcomplex function
	// is allowed to do anything with private parts (member)	
		friend complex sumcomplex(complex o1, complex o2);
		void printNum(){
			cout<<"Your number is: "<<a<<" + "<<b<<" i"<<endl;
		}
};

complex sumcomplex(complex o1, complex o2){
	complex o3;
//	cout<<a;
	o3.setNum((o1.a + o2.a),(o1.b + o2.b));
	return o3;
}

int main(){
	complex c1, c2, sum;
	c1.setNum(1,4);
	c1.printNum();
	
	c2.setNum(5,8);
	c2.printNum();
	
	sum=sumcomplex(c1,c2);
	sum.printNum();
	
	return 0;
}

// Properties of friend function:
//   -> Not in the scope of class
//   -> Since it is not in the scope of this class, it cannot be called from 
//      the object of that class. c1.sumcomplex() == Invalid
//   -> Can be invoked without the help of any object
//   -> Usually contains the object as argument
//   -> Can be declared inside public or private section of the class
//   -> It cannot access the members directly by their names and need object_name.member_name
//      to access any member
