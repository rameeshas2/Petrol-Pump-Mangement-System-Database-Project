#include <iostream>
#include <cmath>
using namespace std;

class SimpleCalculator
{
private:
    double a, b;

public:
    void input()
    {
        cout << "Enter first number: ";
        cin >> a;
        cout << "Enter second number: ";
        cin >> b;
    }

    void display()
    {
        cout << "Addition: " << a + b << endl;
        cout << "Subtraction: " << a - b << endl;
        cout << "Multiplication: " << a * b << endl;
        if (b == 0)
        {
            cout << "Enter Valid number!!" << endl;
        }
        else
        {
            cout << "Division: " << a / b << endl;
        }
    }
};

class ScientificCalculator
{
private:
    double a, b;

public:
    void input()
    {
        cout << "Enter first number: ";
        cin >> a;
        cout << "Enter second number: ";
        cin >> b;
    }

    void display()
    {
        cout << "Square root of first number: " << sqrt(a) << endl;
        cout << "Square root of second number: " << sqrt(b) << endl;
        cout << endl;
        cout << "Cube root of first number: " << cbrt(a) << endl;
        cout << "Cube root of second number: " << exp(b) << endl;
        cout << endl;
        cout << a << " Raised to the power of " << b << " is: " << pow(a, b) << endl;
        cout << endl;
        cout << "Sine of a: " << sin(a) << endl;
        cout << "Cosine of b: " << cos(b) << endl;
        cout << endl;
    }
};

class HybridCalculator : public SimpleCalculator, public ScientificCalculator
{
public:
    void displayAllResults()
    {
        cout << endl
             << "\t\t SIMPLE CALCULATOR RESULTS" << endl;
        SimpleCalculator::input();
        SimpleCalculator::display();
        cout << endl
             << "\t\t SCIENTIFIC CALCULATOR RESULTS" << endl;
        ScientificCalculator::input();
        ScientificCalculator::display();
    }
};

int main(){
    HybridCalculator h1;
    h1.displayAllResults();
    return 0;
}