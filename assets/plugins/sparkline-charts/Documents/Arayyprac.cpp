#include <iostream>
using namespace std;

int main(){
	int n ;
	cout<<"Enter no. of students: ";
	cin>>n;
	string name[n];
	string key;
	
	cout<<"Enter names of students: ";
	for(int j=0 ; j<n ; j++){
		cin>>name[j];
	}
	
	cout << endl;
	
	cout<<"Enter name of students to find: ";
	cin>>key;
	
	bool found=true;
	
	for(int i=0;i<n;i++){
		if(key==name[i]){
            cout<<"Found it"<<key<<endl;
			found=false;
			break;
		}    
	}
	if(found==true){
	cout<<"Not found"<<key<<endl;
	}
	
	return 0;
}
