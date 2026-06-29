#include <iostream>
#include <conio.h>
using namespace std;

int main(){
	char country[5][50], ch;
	for(int i=0 ; i<5 ; i++){
		cout<<"Enter country's Name: ";
		cin>>country[i];
	}
	
	for(int i=0 ; i<5 ; i++){
		ch = country [i][0];
		switch(ch){
			case 'A':
			case 'E':
			case 'I':
			case 'O':
			case 'U':
			cout<<country[i]<<endl;				
		}
	}
	
	
	
	return 0;
}
