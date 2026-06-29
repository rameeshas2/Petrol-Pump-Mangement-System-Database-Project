#include <iostream>
using namespace std;

void swap(int * a , int * b){
	int temp=*a;
	*a=*b;
	*b=temp;
}

int main() {
    int num1 , num2;
    cout<<"Enter first value: ";
    cin>>num1;
    cout<<"Enter second value: ";
    cin>>num2;
    
    cout<<"Before Swapping: "<<endl;
    cout<<"' First value= "<<num1<<" ' ,  ' Second value= "<<num2<< " ' ";
    cout<<endl;
    
    swap(&num1 , &num2);
    
    cout<<"After Swapping Swapping: "<<endl;
    cout<<"' First value= "<<num1<<" ' , ' Second value= "<<num2<< " ' ";
    cout<<endl;
    return 0;
}

