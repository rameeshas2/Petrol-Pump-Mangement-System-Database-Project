	
//	OOPS- Classes and Objects
    
//   C++ -->initially called --> C with classes by stroustroup
//   class -->extention of structures (in C)
//    **structures had limitation**
//        -->members are public
//        --> No methods 

//    classes = structures + more
//    classes --> can have methods and properties
//    classes --> can make few members as private and public
//    structures in C++ are typedef
//    you can declare objects alongwith class decalaration 
    
//    class Employee{
//    	//Class Definition
//	}harry, rohan, lovish;
    
    // harry.salary = 8 makes no sense if salary is private
    
//    Nesting of member functions  

#include <iostream>
#include <string>
using namespace std;

class binary{
	private:
    	string s;
    	void chk_bin(void);
    public:
    	void read(void);
    	void ones_compliment(void); //0->1 & 1->0
    	void display(void);
};
    
void binary :: read(void){
	cout<<"Enter a binary number: ";
	cin>>s;
}

void binary :: chk_bin(void){// to check wethr number entered is binary or not
	for(int i=0; i<s.length();i++){ //length ka function
		if(s.at(i)!='0' && s.at(i)!='1') //s at 'i'->0 or 1 k braber nahi hai
		{ 
		cout<<"Incorrect binary format"<<endl;
		exit(0);
		}
			
	}
}

void binary :: ones_compliment(void){
	chk_bin();
	for(int i=0; i<s.length();i++){
		if(s.at(i)=='0'){
			s.at(i)='1';
		}
		else{
			s.at(i)='0';
		}
    }
}

void binary :: display(void){
	cout<<"Displaying your binary number"<<endl;
	for(int i=0; i<s.length();i++) {
		cout<<s.at(i);
	}
	cout<<endl;
}

int main(){
	binary b;
	b.read();
//	b.chk_bin();
	b.display();
	b.ones_compliment();
	b.display();

	return 0;
}
