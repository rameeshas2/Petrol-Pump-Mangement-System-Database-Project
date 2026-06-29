#include <iostream>
using namespace std;

int sum(int a,int b){
	int c=a+b;
	return c;	
}

//***This will not swap a and b
void swap(int a,int b){// temp  a   b
	int temp=a;        //  4    4   5
	a=b;              //   4    5   5  
	b=temp;          //    4    5   4
}

//**Call by reference using pointers
void swapPointer(int* a,int* b){// temp  a   b
	int temp=*a;                 //  4    4   5
	*a=*b;                      //   4    5   5  
	*b=temp;                   //    4    5   4
}

//**Call by reference using C++ reference variables
//int & 
void swapReferenceVar(int &a,int &b){// temp  a   b
	int temp=a;                      //  4    4   5
	a=b;                            //   4    5   5  
	b=temp;                        //    4    5   4
//	return a;
}

int main() {
	int x=4,y=5;
	
	int a=3,b=3;
    cout<<"The sum of a & b is "<<sum(a,b)<<endl;
    
	cout<<"The value of a is: "<<x<<" and the value of b is: "<<y<<endl;	
	//swap(a,b);***This will not swap a and b
	// actual parameters
	
	cout<<"Swapping"<<endl;
//	swapPointer(&x, &y); 
//***This will swap a & b (using pointers)
    //  swapReferenceVar(x,y)=766;  (int a, return a wala)
     swapReferenceVar(x,y);
    cout<<"The value of a is: "<<x<<" and the value of b is: "<<y<<endl;	
    
    return 0;
}
