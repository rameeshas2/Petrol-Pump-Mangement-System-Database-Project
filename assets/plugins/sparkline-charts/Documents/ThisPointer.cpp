#include <iostream>
using namespace std;

class A{ // A ek template hai
    int a;
public:
// data(obj) agar return krna chahte->object return kr raha
    
    // void setData(int a){
    A & setData(int a){
        
    // this ek pointer hai jo point kr raha hai us object 
    // ki taraf jisne is mem func ko call kiya hai
        
    // local variables ko prority di jati hai
        this->a = a;
        return *this;
    }

    void getData(){
        cout << "The value of a is: " << a << endl;
    }
};

int main(){
    // "this" is a keyword which points to the objects 
    //   which invoke(call) the member function
    A a;
    a.setData(4).getData();
    a.getData();
    return 0;
}