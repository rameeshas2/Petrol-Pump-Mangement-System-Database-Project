#include <iostream>
#include <cmath>
using namespace std;
// Function prototype
int nthPrime(int n);

int main() {
    int n;

    // Get user input
    cout << "Enter the value of N: ";
    cin >> n;

    // Find and display the nth prime number
    cout << "The " << n << "th prime number is: " << nthPrime(n) <<endl;

    return 0;
}

// Function to check if a number is prime
inline bool isPrime(int num) {
    if (num < 2) {
        return false;
    }
    for (int i = 2; i <= num / 2; ++i) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

// Function to find the nth prime number
int nthPrime(int n) {
    int count = 0;
    int num = 2;

    while (count < n) {
        if (isPrime(num)) {
            ++count;
        }
        if (count < n) {
            ++num;
        }
    }

    return num;
}

