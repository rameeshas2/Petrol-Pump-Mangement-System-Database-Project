#include<iostream>                         
#include<fstream> 
                           
using namespace std;

int main() {
//	// connecting our file with hout stream
//    ofstream hout("newfile.txt");
//    
//    // creating a name string and filling it with string entered by the user
//    string name;
//    cout<<"Enter your name: ";
//    cin>>name;
//    
//    // writing a string to the file
//    hout<<name + " is my name ";
//    
//    hout.close();
    
    ifstream hin("newfile.txt");
    string content;
    while(hin.eof()==0){
    hin>>content;
    cout<<"The content of this file is: "<<content<<endl;
	}
    
    hin.close();
    return 0;
}
