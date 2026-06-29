#include<iostream>                         
#include<fstream> 
#include <string>     
using namespace std;

int main() {
    ofstream out;
    out.open("newfile.txt");
    cout<<"This is me: ";
    cout<<"This is me also ";
    out.close();
    
    cout<<endl;
    
    ifstream in;
    in.open("eofopen.txt");
    string st , st2;
//    cout<<"Enter string: ";
//    in>>st>>st2;
//    cout<<st<<st2;
    while(in.eof() == 0){    //eof-->end of file
	   getline(in , st);
	   cout<<st<<endl;
}
    
    in.close();
    
    return 0;
}
