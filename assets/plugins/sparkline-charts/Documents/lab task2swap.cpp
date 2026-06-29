#include <iostream>
using namespace std;

void swapNumbers(int& a, int& b);

int main() {
    int num1, num2;

    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    
    cout << "Before swapping: num1 = " << num1 << ", num2 = " << num2 <<endl;

    // Swap the numbers using the function
    swapNumbers(num1, num2);

    cout << "After swapping: num1 = " << num1 << ", num2 = " << num2 <<endl;

    return 0;
}

// Function to swap two numbers without a third variable
inline void swapNumbers(int& a, int& b) {
    a = a + b;
    b = a - b;
    a = a - b;
}

