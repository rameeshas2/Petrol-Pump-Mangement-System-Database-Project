#include <iostream>
using namespace std;

int main(){
	/*Loops in C++ 
	There are three types of loops in C++:
	1. For loop
	2. While loop
	3. Do-While loop
	*/
	
	/*For Loop in C++*/
//	int i=1;
//	cout<<i;
//	i++;
	
//	******Syntax for For loop*****
// for(initialization; condition; updation)
// {
// 	loop body(C++ code);
// }
	
//	for (int i=0; i<40; i++)
//	{
//		cout<<i<<endl;
//
//		}	
 
//******Example of infinite for loop****
//for (int i=0; 34<=40; i++)
//	{
//		cout<<i<<endl;
//		}

//*******While loop in C++*******
//Syntax:
//	while(condition)
//	{
//	C++ statements;
//	}
	
	//**Printing 1 to 40 using While**
//	int i=10;
//	while(i<=40){
//		cout<<i<<endl;
//		i++;
//	}

//******Example of infinite while loop****
//int i=1;
//do{
//	cout<<i<<endl;
//	i++;
//}	while(true);

//*******do While loop in C++*******
//    int i=10;
//	do{
//		cout<<i<<endl;
//		i++;
//	}while(true);
	
//	int a;
//	cout<<"Print Tables upto 20"<<endl;
//	cin>>a;
//	
//	cout<<"Table of "<<a<<" is below"<<endl;
//	for(int i=1;i<=20;i++){
//		cout<<(a*1)<<endl;
//	}
	
	int i=1,val=6;
    do{
        cout<<val<<" X "<<i<<" = "<<(val*i)<<endl;
        i++;
    }while(i<=10);
	 return 0;
}
