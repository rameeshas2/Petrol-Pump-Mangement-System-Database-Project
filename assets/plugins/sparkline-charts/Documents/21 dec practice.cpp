#include <iostream>
using namespace std;

int main() {
    float arr[5], *ptr;
    int i;
    cout<<"Enetr elements of array: ";
    for(int i=0 ; i<5 ; i++){
    	cin>>arr[i];
	}
	ptr = &arr[4];
	cout << "Elements in reverse order: ";
	for(int i=0 ; i<5 ; i++){
		cout<<*ptr--<<" ";
	}
    return 0;
}
