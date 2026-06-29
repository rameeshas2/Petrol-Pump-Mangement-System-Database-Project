#include <iostream>
using namespace std;

template <class Ta>
class T{
private:
    Ta arr[3];

public:
    void in(){
        for (int i = 0; i < 3; i++) {
            cin >> arr[i];
        }
    }
    void out(){
        cout << "Display\n";
        for (int i = 0; i < 3; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main(){
    T<int> x;
    T<char> y;
    cout << "Enter 3 int: \n";
    x.in();
    cout << "Enter 3 char: \n";
    y.in();
    cout << endl;
    x.out();
    y.out();
    return 0;
}