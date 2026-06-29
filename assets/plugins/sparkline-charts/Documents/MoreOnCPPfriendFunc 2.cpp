#include <iostream>
using namespace std;

//Forward declaration
class c2;
class c1{
	int val1;
	public:
		void indata(int a){
			val1=a;
		}
		
		void display(void){
			cout<<val1<<endl;
		}
	friend void exchange(c1 &, c2 &);	
	//c1 or c2 ka reference lete hai
};

class c2{
	int val2;
	public:
		void indata(int a){
			val2=a;
		}
		
		void display(void){
			cout<<val2<<endl;
		}
	friend void exchange(c1 &, c2 &);
};

/*Trick to SWAP 2 numbers: 
temp = a;
a = b;
b = temp;

*/
void exchange(c1 & x, c2 & y){
	int temp = x.val1;
	x.val1 = y.val2;
	y.val2 = temp;
}

int main(){
	c1 oc1;
	c2 oc2;
	
	oc1.indata(34);
	oc2.indata(67);
	
	exchange (oc1 , oc2);
	
	//ese nahi run krna kyon k ye kuch return nahi kr raha hai
//	cout<<"The value of c1 after exchanging becomes: "<<oc1.display();
	
	cout<<"The value of c1 after exchanging becomes: ";
	oc1.display();
	
	cout<<"The value of c2 after exchanging becomes: ";
	oc2.display();
	
	return 0;
}
