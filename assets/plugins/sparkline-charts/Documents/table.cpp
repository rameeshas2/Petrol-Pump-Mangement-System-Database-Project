#include <iostream>
using namespace std;

void table(int);

int main(){
	int num;
	cout<<"Enter table number: ";
	cin>>num;
	table(num);
	return 0;
}

void table(int n){
	int c;
	for(c=1;c<=10;c++)
	cout<<n*c<<" = "<<n<<"*"<<c<<endl;
}


