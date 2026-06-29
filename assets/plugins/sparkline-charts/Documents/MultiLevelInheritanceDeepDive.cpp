#include <iostream>
using namespace std;

class Student{
	protected:
		int rollNo;
	public:	
		void setRollNumber(int); 
// jab set function ko banate hain to usko kuch dete hain->roll no set	
		void getRollNumber(void); // return value
		
};

void Student::setRollNumber(int r){
	rollNo = r;
}

void Student::getRollNumber(){
	cout<<"The roll no is: "<<rollNo<<endl;
}

class Exam : public Student{
	protected:
		float maths;
		float physics;
	public:	
		void setMarks(float , float);
		void getMarks(void);
};

void Exam::setMarks(float m1 , float m2){
	maths = m1;
	physics = m2;
}

void Exam::getMarks(){
	cout<<"Maths marks are: "<<maths<<endl;
	cout<<"Physics marks are: "<<physics<<endl;
}

class Result : public Exam{
	float percentage;
	public:
		void displayResults(){
			getRollNumber();
			getMarks();
			cout<<"Your result is: "<<(maths + physics) /2 <<"%"<<endl;
		}
		
};

int main(){
/*
Notes:
If we are inheriting B from A and C from B: [A-->B-->C]
  1. A is the base class for B and B is the base class for C
  2. A-->B-->C is called Inheritance Path 
*/	
	
	Result rameesha;
	rameesha.setRollNumber(420);
	rameesha.setMarks(94.0 , 99.0);
	rameesha.displayResults();
	
	return 0;
}
