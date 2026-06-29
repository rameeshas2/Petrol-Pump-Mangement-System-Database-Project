#include <iostream>
using namespace std;

struct BirthDate {
    int day;
    int month;
    int year;
};

int main() {
    BirthDate a;

    cout << "Enter your birth date: ";
    cin >> a.day;
    
    cout << "Enter your birth month: ";
    cin >> a.month;
    
    cout << "Enter your birth year: ";
    cin >> a.year;
    
    cout << "Your birth date is: " << a.day << "/" << a.month << "/" << a.year << endl;

    return 0;
}
