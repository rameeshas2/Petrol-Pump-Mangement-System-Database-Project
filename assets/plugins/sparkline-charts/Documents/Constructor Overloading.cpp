#include <iostream>
using namespace std;

class complex{
	private:
		int a,b;
	public:
		complex(){ //default constructor
			a=0;
			b=0;
		}
		
	    complex(int x, int y){ //parameterized constructor
	    	a=x;
	    	b=y;
		}
		
		complex(int x){
			a=x;
			b=0;
		}
		
		void printNum(){
			cout<<"Your number is: "<<a<<" + "<<b<<" i"<<endl;
		}	
};

int main(){
	complex c1(4,6);
	c1.printNum();
	
	complex c2(5);
	c2.printNum();
	
	complex c3;
	c3.printNum();
	return 0;
}

