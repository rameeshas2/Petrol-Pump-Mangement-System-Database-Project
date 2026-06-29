#include <iostream>
using namespace std;

int sum(float a, int b){
	cout<<"Using functions with 2 arguments"<<endl;
	return a+b;
}

int sum(int a, int b, int c){
	cout<<"Using functions with 3 arguments"<<endl;
	return a+b+c;
}

//**Calculate volume of cylinder
int volume(double r, int h){
	return (3.14*r*r*h);
}

//**Calculate volume of cube
int volume(int a){
	return (a*a*a);
}

//**Calculate volume of rectangle
int volume(int l, int b, int h){
	return (l*b*h);
}

int main(){
	cout<<"The sum of 3 and 6 is "<<sum(3,6)<<endl;
	cout<<"The sum of 3,4 and 5 is "<<sum(3,4,5)<<endl;
    	
	cout<<"The volume of cylinder is "<<volume(3,6)<<endl;
	cout<<"The volume of cube is "<<volume(3)<<endl;
	cout<<"The volume of rectangle is "<<volume(3,6,7)<<endl;
	 
	return 0;
}
