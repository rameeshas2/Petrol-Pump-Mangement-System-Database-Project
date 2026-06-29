#include <iostream>
using namespace std;

int main(){
//	int digitToFind;  //camel case
	int digitToFind, num;
	cout<<"Enter a number: ";
	cin>>num;
	
	cout << "Enter the digit to find: ";
    cin >> digitToFind;

	int count = 0;
	int tempNum = num;
	
	while(tempNum != 0){
		int lastDigit = tempNum % 10;
		if(lastDigit == digitToFind){
			count++;
		}
		
		tempNum = tempNum /10;
		
	}
	cout<<tempNum<<endl;
	cout << "The digit " << digitToFind << " appears " << count << " times in the number." << endl;
	
	return 0;
}
