#include <iostream>
using namespace std;

class point{
	int x,y;
	public: 
	    point(int a, int b){
		    x = a;
		    y = b;
	    }
	    
	    void displayPoint(){
	    	cout<<"The point is :  ("<<x<<" , "<<y<<" )"<<endl;
		}
		
};

//Create a function(Hint:  make a friend function) which creates two point objects 
//and computes the distance between those points

//Use these examples to check your code
//Distance between (1,1) and (1,1) is 0
//Distance between (0,1) and (0,6) is 5
//Distance between (1,0) and (70,0) is 69

int main(){
	point p(1,1);
	p.displayPoint();
	
	point q(4,6);
	q.displayPoint();
	
	return 0;
}

