#include <iostream>
using namespace std;

int fib(int n){    	
    if (n == 0) {
        return 0;
    } 
	else if (n == 1){
        return 1;
    }
    return fib(n-2) + fib(n-1);
}
int main(){
    int a;
    cout<<"Enter number: ";
    cin>>a;
    cout<<"The term in fibonacci sequence at 'position= "<<a<<"' is: "<<fib(a)<<endl;
    
	if (a > 0) {
        cout << "Fibonacci series:" << endl;
        for (int i = 1; i <= a; i++) {
        cout << fib(i) << " ";
        }
        cout <<endl;
    }
    return 0;
}

