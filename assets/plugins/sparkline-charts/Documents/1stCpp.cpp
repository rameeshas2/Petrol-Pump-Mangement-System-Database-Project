#include <iostream>

using namespace std;
//#include "this.h"-->This will produce an error if this.h is not present in the current directory

int main(){
	int a,b;
	a=4;
	b=5;
//	Arithmetic Operators
	cout<<"Following are the types of Arithmetic operators in C++"<<endl;
	cout<<"The value of a+b is: "<<a+b<<endl;
	cout<<"The value of a-b is: "<<a-b<<endl;
	cout<<"The value of a*b is: "<<a*b<<endl;
	cout<<"The value of a/b is: "<<a/b<<endl;
	cout<<"The value of a%b is: "<<a%b<<endl;
	cout<<"The value of a ++ is: "<<a++<<endl;
	cout<<"The value of a -- is: "<<a--<<endl;
	cout<<"The value of ++a is: "<<++a<<endl;
	cout<<"The value of --a is: "<<--a<<endl;
	cout<<endl;
	
//	Assignment Operators-->used to assign values to variables
//int a=3, b=9;
//char d='d';

//Comparison Operators
cout<<"Following are the types of Comparison operators in C++"<<endl;
cout<<"The value of a == b is: "<<(a==b)<<endl;
cout<<"The value of a != b is: "<<(a!=b)<<endl;
cout<<"The value of a > b is: "<<(a>b)<<endl;
cout<<"The value of a < b is: "<<(a<b)<<endl;
cout<<"The value of a >= b is: "<<(a>=b)<<endl;
cout<<"The value of a <= b is: "<<(a<=b)<<endl;
cout<<endl;

//Logical Operators
cout<<"Following are the types of Logical operators in C++"<<endl;
cout<<"The value of logical AND operator ((a==b) && (a<b)) logical operator is: "<<((a==b) && (a<b))<<endl;
cout<<"The value of logical OR operator ((a==b) || (a<b)) logical operator is: "<<((a==b) || (a<b))<<endl;
cout<<"The value of logical NOT operator (!(a==b)) logical operator is: "<<(!(a==b))<<endl;

	
	return 0; 
}
