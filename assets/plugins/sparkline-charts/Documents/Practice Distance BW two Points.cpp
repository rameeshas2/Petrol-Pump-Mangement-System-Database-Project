#include <iostream>
#include <cmath>
using namespace std;

class point{
	    int x,y;
	    friend void Distance(point p1, point p2);
	public: 
	    point(int a, int b){
		    x = a;
		    y = b;
	    }
	    
		void display(){
			cout<<"("<<x<<" , "<<y<<")"<<endl;
		}
};

	    
void Distance(point p1, point p2){
	    	int d1 = p1.x - p2.x;
	    	int d2 = p1.y - p2.y;
	    	double m = sqrt(pow(d1,2) + pow(d2,2));
	    	cout<<"The distance between ("<<p2.x<<" , "<<p2.y<<") and ("<<p1.x<<" , "<<p1.y<<") is: "<<m<<endl;

}

//Create a function(Hint:  make a friend function) which creates two point objects 
//and computes the distance between those points

//Use these examples to check your code
//Distance between (1,1) and (1,1) is 0
//Distance between (0,1) and (0,6) is 5
//Distance between (1,0) and (70,0) is 69

int main(){
	// 0 answer
	point p(1,1);
	p.display();	
	point q(1,1);
	q.display();	
	Distance(p,q);
	
	cout<<endl;
	
	point r(0,1);
	r.display();
	point s(0,6);
	s.display();
	Distance(r,s);
	
	cout<<endl;
	
	point t(1,0);
	t.display();
	point u(70,0);
	u.display();
	Distance(t,u);
	
	return 0;
}

