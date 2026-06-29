#include <iostream>
using namespace std;
int main(){
//	int f;
//	f=3;
//	cout<< sizeof (string);

char input;
float side, base, height;
cout<<"Enter S to calculate the Area of square"<<endl;
cin>>input;
cout<<"Enter T to calculate the Area of triangle"<<endl;
cin>>input;
    
    if(input=='S' || input=='s'){
    	cout<<"Enter the side of square"<<endl;
    	cin>>side;
    	cout<<"The area of square is: "<<side*side<<endl;
	}
	
	else if(input=='T' || input=='t'){
    	cout<<"Enter the base of triangle"<<endl;
    	cin>>base;
    	cout<<"Enter the height of triangle"<<endl;
    	cin>>height;
    	cout<<"The area of triangle is: "<<((0.5)*base*height)<<endl;
	}
	
	else{
		cout<<"Invalid input!!"<<endl;
	}
	return 0;
}
