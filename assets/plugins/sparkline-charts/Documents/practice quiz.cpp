#include <iostream>
#include <cstring>
using namespace std;

class T{
	int km;
	int hr;
	public:
		T(){
			km = hr = 0;
		}
		void get(){
			cout<<"Kilometers: ";
			cin>>km;
			cout<<"Hours: ";
			cin>>hr;
		}
		void display(){
			cout<<"Kilometers: "<<km<<endl;
			cout<<"Hours: "<<hr<<endl;
		}
		T add(T a) {
			T r;
	r.km = km + a.km;
	r.hr = hr + a.hr;
	cout<<"T km "<<r.km<<endl;
	cout<<"T hr "<<r.hr<<endl;
	return a;}
};
 
int main(){
	T a,b,r;
	
	a.get();
	a.display();
	
	b.get();
	b.display();
	
	r = a.add(b);
	r.display();
	return 0;
}
