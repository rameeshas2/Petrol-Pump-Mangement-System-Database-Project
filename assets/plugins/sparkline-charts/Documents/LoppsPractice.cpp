#include <iostream>
using namespace std;

int main(){
//    int num;
//    cout<<"Enter a number: "<<endl;
//    cin>>num;
//    if(num>0){
//    	if (num%2==0){
//    		cout<<"Number is positive and even"<<endl;
//    		
//		}
//		else{
//			cout<<"number is positive and odd"<<endl;
//		}
//	}
//		else if(num<0){
//			if(num%2==0){
//				cout<<"Number is negative and even"<<endl;
//			}
//			else{
//			cout<<"number is negative and odd"<<endl;
//		}
//		}
	
//	int cal;
//	int day=1;
//	int tcal=0;
//	
//	while(day<=7){
//		cout<<"Enter the Calories: "<<endl;
//		cin>>cal;
//		
//		day++;
//		tcal+=cal;
//		
//	}
	
//	cout<<tcal/7;
    
//    int i=0;
//    while(i<=20){
//    	cout<<"Value of i: "<<i<<endl;
//    	i=i+3;
//	}


    char ch;
    cout << "Please enter a character: ";
    cin >> ch;

    if (ch >= 'A' && ch <= 'Z')  {
        if (ch >= 'A' && ch <= 'Z') {
            cout << "The character " << ch << " is an uppercase letter." << endl;
        } else {
            cout << "The character " << ch << " is not an uppercase letter." << endl;
        }
    } 
	else if(ch >= 'a' && ch <= 'z'){
		if (ch >= 'a' && ch <= 'z') {
            cout << "The character " << ch << " is a lowercase letter." << endl;
        } else {
            cout << "The character " << ch << " is not a lowercase letter." << endl;
        }
	}
		
	else {
        cout << "The character " << ch << " is not a letter." << endl;
    }






	return 0;
	}
