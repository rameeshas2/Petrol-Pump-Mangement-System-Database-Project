#include  <iostream>
using namespace std;

int main(){
	//Create an array of 7 integers and calculate the sum of all the elements in the array. 
	//Print the result.
	
//    int arr[7]={1,2,3,4,5,6,7};
//    int sum=0;
//    
//    for(int i=0;i<7;i++){
//    	cout<<arr[i]<<endl;
//    	sum+=arr[i];
//	}
//	cout<<"Sum of all numbers is: "<<sum<<endl;
	
	
	//  Create an array of 6 integers and find the average of the values in the array. 
	//  Print the average.
	
	//Create an array of 8 integers and find the largest number in the array. 
	//Print the largest number.
	
	//Create an array of 10 integers and find the smallest number in the array. 
	//Print the smallest number.
	int a[10]={1,2,3,4,5,6,7,8,9,-1};
	int max=a[0];
	int sum=0;
	int avg=a[0];
	int min=a[0];
	
	for(int i=0;i<10;i++){
		cout<<a[i]<<endl;
		sum+=a[i];
		if(max<a[i]){
			max=a[i];
		}
		if(min>a[i]){
			min=a[i];
		}
	}
	cout<<"Sum is: "<<sum<<endl;
	avg=sum/10;
	cout<<"Average is: "<<avg<<endl;
	
	cout<<"Highest number is: "<<max<<endl;
	cout<<"Smallest number is: "<<min<<endl;
	
	return 0;
}
