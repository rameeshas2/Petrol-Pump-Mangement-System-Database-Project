#include  <iostream>
#include <cstring>
using namespace std;

int main(){
//    Create an array of 5 integers and print all the even numbers in the array.
//    int a[3];
//    for(int i=0;i<3;i++){
//    	    cout<<"Enter number: ";
//    		cin>>a[i];
//    	if(a[i]%2==0){
//
//    		cout<<"It's an Even number "<<endl;
//		}
//		else{
//			cout<<"It's an Odd number"<<endl;
//		}
//	}

    //Create an array of 7 strings, and then ask the user to enter a string. 
	//Check if the entered string is present in the array and print "Found" or "Not found" accordingly.
			string name[7]={"cat","dog","zebra","elephant","panda","lion","tiger"};
	string key;
	
	cout<<"Enter animal: ";
	cin>>key;
	
	bool found=true;
	
	for(int i=0;i<7;i++){
		if(key==name[i]){
            cout<<"Found it."<<endl;
			found=false;
			break;
		}    
	}
	if(found==true){
	cout<<"Not found"<<endl;}



//    char name[7]={'a','b','c','d','e','f','g'};
//	char key;
//	
//	cout<<"Enter character: ";
//	cin>>key;
//	
//	for(int i=0;i<7;i++){
//		if(key==name[i]){
//            cout<<"Found it."<<endl;
//			return 0;
//		}    
//	}
//	
//			cout<<"Not found."<<endl;

	
	
	return 0;
}
