#include <iostream>
#include <cmath>
using namespace std;

int main(){
	int n,count=0;
	cout<<"Enter Number:";
	cin>>n;
	
//******DO-WHILE LOOP***	
	int i=1;
	do{
		if(n%i==0){
			count++;
		}
		i++;
	}while(i<=n);
	if(count==2){
		cout<<"Prime number";
	}
	else{
		cout<<"Not a Prime Number";
	}
	
	
	//*******WHILE LOOP****
	// int i=1;
//	while(i<=n){
//		
//		if(n%i==0){
//			count++;
//		}
//		i++;
//	}
//	
//	if(count==2){
//		cout<<"Prime Number";
//	}
//	else{
//		cout<<"Not a Prime Number";
//	}
	
	
	//******FOR LOOP*****8
//	for(int i=1;i<=n;i++){
//		if(n%i==0){
//			count++;
//		}
//	 else{		
//		}
//	}
//	if(count==2){
//		cout<<"Prime Number";
//	}
//	else{
//		cout<<"Not a Prime Number";
//	}
	
	return 0;
}
