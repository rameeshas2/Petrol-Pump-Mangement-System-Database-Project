#include <iostream>
#include <cmath>
//array->10 digit-<find even and odd
using namespace std;



int main() {
    int array[10];
    cout<<"Enter elements of array: ";
    for(int i=0 ; i<10 ; i++){
    	cin>>array[i];
	}
	int sum=0;
	int evennum=0;
	int oddnum=0;
	for(int i=0 ; i<10 ; i++){
		if(array[i]%2==0){
//			cout<<"Even number";
			evennum++;
		}
		else{
//			cout<<"Odd number";
			oddnum++;
		}
		sum+=array[i];
	}
	
	cout<<"Total even number: "<<evennum<<endl;
	cout<<"Total odd number: "<<oddnum<<endl;
	cout<<"Total sum: "<<sum<<endl;
	
    return 0;
}
