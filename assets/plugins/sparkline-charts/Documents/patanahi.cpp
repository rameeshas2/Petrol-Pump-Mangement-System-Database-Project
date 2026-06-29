#include <iostream>
using namespace std;

void num();

int main(){

	num();
	return 0;
}

void num(){
	for(int a=1;a<=20;a++){
		if(a%2==0){
			cout<<a<<" Even"<<endl;
		}
		else{
			cout<<a<<" Odd"<<endl;
		}
	}
}
