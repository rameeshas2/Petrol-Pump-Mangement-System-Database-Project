#include <iostream>
#include <cstring>
using namespace std;

class Count{
	string str;
	public:
		Count(){
		    str = '\0';
		}
		void in(){
			cout<<"Enter: ";
			cin>>str;
//			cout<<"Enter pages: ";
//			cin>>pages;
		}
		void show(){
			cout<<"string: "<<str<<endl;
		}
		Count operator +(Count r){
			Count temp;
			temp.str = str + r.str;
			return temp;
		}
};

int main() {
    Count s1,s2,s3;
    s1.in();
    s2.in();
    cout<<"s1= ";
    s1.show();
    cout<<"s2= ";
    s2.show();
    
    cout<<"Adding s1 and s2:"<<endl;
    s3=s1+s2;
    cout<<"Total s3:"<<endl;
    s3.show();
    
    return 0;
}

