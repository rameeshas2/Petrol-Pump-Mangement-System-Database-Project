#include <iostream>
using namespace std;

int main(){
	//****Array example****
	int marks[]={23,45,56,89};
	
	int mathMarks[4];
	
	mathMarks[0]=87;
	mathMarks[1]=65;
	mathMarks[2]=75;
	mathMarks[3]=29;
	
	cout<<"These are math marks"<<endl;
	cout<<marks[0]<<endl;
	cout<<marks[1]<<endl;
	cout<<marks[2]<<endl;
	cout<<marks[3]<<endl;
	
	//You can change the value of an array
		marks[2]=99;
	cout<<"These are marks"<<endl;
//	cout<<marks[0]<<endl;
//	cout<<marks[1]<<endl;
//  cout<<marks[2]<<endl;
//	cout<<marks[3]<<endl;

    for(int i=0;i<4;i++)
    {
    	cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
	}
    
    int i=0;
    marks[1]=69;
    while(i<=3){
    	cout<<"Marks of student "<<i<<" of a class are:"<<marks[i]<<endl;
    	i++;
	}

    int m=0;
	do{
		cout<<"Student "<<m<<" got "<<marks[m]<<" marks."<<endl;
		m++;
	}while(m<=3);
    
    //********Pointer and Arrays*****
    int *p=marks;
//    cout<<*(++p)<<endl;
//    cout<<*(++p)<<endl; //second last line pr point
    
    cout<<"The value of *p is "<< *p<<endl;
    cout<<"The value of *(p+1) is "<< *(p+1)<<endl;
	  cout<<"The value of *(p+2) is "<< *(p+2)<<endl;
    cout<<"The value of *(p+3) is "<< *(p+3)<<endl;
   
	return 0;
}

