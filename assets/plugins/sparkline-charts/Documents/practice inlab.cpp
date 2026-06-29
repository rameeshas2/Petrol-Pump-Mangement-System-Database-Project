#include <iostream>
using namespace std;

int main(){
	int marks;
	cout<<"Enter your marks: ";
	cin>>marks;
	
	if(marks>=90 && marks<=100){
		cout<<"You got grade A";
    }
	else if(marks>=80 && marks<=90){
			cout<<"You got grade B";
	}
	else if(marks>=70 && marks<=80){
			cout<<"You got grade C";
	}
	else if(marks>=60 && marks<=70){
			cout<<"You got grade D";
	}
	else if(marks>=50 && marks<=60){
			cout<<"You got grade F";
	}
	else{
		cout<<"Invalid Input";
	}
	
	return 0;
}

