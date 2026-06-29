#include <iostream>
using namespace std;

//Function prototype
//type function-name (arguments);
//int sum(int a,int b); //-->Acceptable
//int sum(int a, b); //-->Not Acceptable
int sum(int ,int ); //-->Acceptable 
//void g(void); -->Acceptable
void g(); //-->Acceptable

int main(){
	int num1,num2;
	cout<<"Enter first number: "<<endl;
	cin>>num1;
	cout<<"Enter second number: "<<endl;
	cin>>num2;
	//num1 & num2 are actual parameters
	cout<<"Sum is: "<<sum(num1, num2)<<endl;
	g();
	return 0;
}

int sum(int a, int b){ //a,b--> formal parameters
	int c=a+b;
	/* Formal Pararmeters (a and b) will be taking values from 
	actual parameters(num1, num2)*/
	return c;
}

void g(){
	cout<<"Hello, Good Morning!";
}
