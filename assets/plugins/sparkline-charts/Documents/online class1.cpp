#include <iostream>
using namespace std;

int sum(int a, int b=20){
	int results;
	results=a+b;
	return (results);
}

int main(){
	int a=100;
	int b=200;
	int result1P,result2P;
	
	result1P=sum(a,b);
	
	cout<<"Total value of two parameters is: "<<result2P<<endl;
	result1P=sum(a);
	cout<<"Total value of two parameters is: "<<result1P<<endl;
	return 0;
}


