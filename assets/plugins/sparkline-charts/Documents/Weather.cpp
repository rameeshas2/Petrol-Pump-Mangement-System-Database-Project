#include <iostream>
using namespace std;

int main(){
    int a;
    cout<<"Enter temperature: "<<endl;
    cin>>a;
    if(a>35){
    	cout<<"Day is hot."<<endl;
	}
    else if(a<=35 && a>=25){
    	cout<<"Day is pleasant."<<endl;
	}
    else if(a<25){
    	cout<<"Cool day."<<endl;
	}
	else{
		cout<<"Invalid input!!"<<endl;
	}
	return 0;
}
