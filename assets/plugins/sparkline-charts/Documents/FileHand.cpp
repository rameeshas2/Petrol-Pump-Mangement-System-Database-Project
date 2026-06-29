#include <iostream>
//#include <fstream>
using namespace std;

int main(){
	char name[50];
	cout<<"Enter your string: ";
	cin.getline(name , 50);
	int i, count = 0;
	for(i=0 ; name[i] != '\0' ; i++){
		if(name[i]=='0' || name[i]=='1' || name[i]=='2' || name[i]=='3' || name[i]=='4' || name[i]=='5' || name[i]=='6' || name[i]=='7' || name[i]=='8' || name[i]=='9'){
			count++;
		}
	}
	
	cout<<"Total Natural numbers are: "<<count;
	return 0;
}
