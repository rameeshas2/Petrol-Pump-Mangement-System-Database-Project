#include <iostream>

using namespace std;

float addition(float a, float b){
	return a+b;
}

float subtraction(float a, float b){
	return a-b;
}

float multiplication(float a, float b){
	return a*b;
}

float division(float a, float b){
	return a/b;
}

int main(){
	float a,b;
	char oper;
	cout<<"Enter first number: ";
	cin>>a;	
	cout<<"Enter Operation(+, -, *, /): ";
	cin>>oper;	
	cout<<"Enter second number: ";
	cin>>b;
	
	switch(oper){
		case '+':
		cout<<"Sum of "<<a<<" and "<<b<<" is "<<addition(a,b)<<endl;
		break;
		case '-':
		cout<<"Subtraction of "<<a<<" and "<<b<<" is "<<subtraction(a,b)<<endl;
		break;
		case '*':
		cout<<"Multiplication of "<<a<<" and "<<b<<" is "<<multiplication(a,b)<<endl;
		break;
		case '/':
		if(b!=0){
			cout<<"Division of "<<a<<" and "<<b<<" is "<<division(a,b)<<endl;
		}
		else{
			cout<<"Math Error";
		}
		
		break;
		default:
			cout<<"Invalid input"<<endl;
	}
	return 0;	
}
