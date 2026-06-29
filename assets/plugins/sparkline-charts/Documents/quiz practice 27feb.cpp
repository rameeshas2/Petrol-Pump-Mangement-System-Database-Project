#include <iostream>
using namespace std;

//Destructor never takes an arguments 
//nor does it return any value

//int count = 0;

class num{
	public:
		num(){
			cout<<"constructor 1 "<<endl;
		}
		
		~num(){
			cout<<"destructor 1 "<<endl;
		}
};

class sum: public num{
	public:
		sum(){
			cout<<"constructor 2 "<<endl;
		}
		
		~sum(){
			cout<<"destructor 2 "<<endl;
		}
	
};
int main(){
	num n1;
	sum s1,s2;
	return 0;
}

