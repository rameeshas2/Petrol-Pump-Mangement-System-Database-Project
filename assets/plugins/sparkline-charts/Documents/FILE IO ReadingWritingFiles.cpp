#include<iostream>                         
#include<fstream>                            
using namespace std;

//The useful classes for working with files in C++ are
//1. fstreambase class
//2. ifstream --> derived from fstreambase
//3. ofstream --> derived from fstreambase

//In order to work with files in C++, you will have to open it.
//Primilarly, There are two ways to open a file:
// 1. Using the constructor
// 2.Using the member function open() of the class

int main() {
	string st= "Byeeeeee";
	string st2;
//    Opening files using constructor and writing it
    ofstream out("sample.txt");  //Write operation
	//ofstream will help me to write in "sample.txt"
	out<<st;
//	cout<<st;
out.close();
	
	cout<<endl;
	
	//    Opening files using constructor and reading from it
    ifstream in("sample22.txt");  //Read operation
//	in>>st2; 
//in.open("sample22.txt");

//-->will print only one word.
    getline(in , st2);
//    getline(in , st2); -->only second line print
	cout<<st2;
 in.close();
 
    return 0;
}
