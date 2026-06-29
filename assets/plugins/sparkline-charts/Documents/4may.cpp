#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

class Shape {
public:
    virtual void draw() {
        cout << "Drawing a shape" << endl;
    }

    virtual double area() = 0;

    virtual double perimeter() = 0;
};

class Triangle : public Shape {
private:
    double side1, side2, side3;
public:
    Triangle(double s1, double s2, double s3) {
        side1 = s1;
        side2 = s2;
        side3 = s3;
    }

    void draw() {
        cout<<endl;
        cout << "Drawing a triangle with sides " << side1 << ", " << side2 << ", " << side3 << endl;
        cout<<endl;
        for (int i = 1; i <= 5; i++) {
            for (int j = 1; j <= 5 - i; j++) {
                cout << " ";
            }
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << "*";
        }
            cout << endl;
        }
    }

    double area() {
        cout<<endl;
        double s = (side1 + side2 + side3) / 2;
        return sqrt(s * (s - side1) * (s - side2) * (s - side3));
    }

    double perimeter() {
        cout<<endl;
        return side1 + side2 + side3;
    }
};

class Rectangle : public Shape { 
private:
    double width, length;
public:
    Rectangle(double w, double l) {
        width = w;
        length = l;
    }

    void draw() {
        cout<<endl;
        cout << "Drawing a rectangle with width " << width << " and length " << length << endl;
        cout<<endl;
        for (int i = 0; i < length; i++) {
            for (int j = 0; j < width; j++) {
                cout << "* ";
            }
            cout << endl;
        }
    }

    double area() {
        cout<<endl;
        return width * length;
    }

    double perimeter() {
        cout<<endl;
        return 2 * (width + length);
    }

};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}

    void draw() {
        cout<<endl;
        cout << "Drawing a circle with radius " << radius << endl;
        cout<<endl;
        int diameter = 2 * radius;
        for (int i = -radius; i <= radius; i++) {
            for (int j = -radius; j <= radius; j++) {
                if (i * i + j * j <= radius * radius) {
                    cout << "* ";
                } 
                else {
                cout << "  ";
                }
            }
        cout << endl;
    }
    }

    double area() {
        cout<<endl;
        return M_PI * radius * radius;
    }

    double perimeter() {
        cout<<endl;
        return 2 * M_PI * radius;
    }
};

class Square : public Shape {
private:
    double side;
public:
    Square(double s) : side(s) {}

    void draw() {
        cout<<endl;
        cout << "Drawing a square with side " << side << endl;
        cout<<endl;
        for (int i = 0; i < side; i++) {
            for (int j = 0; j < side; j++) {
                cout << "* ";
            }
            cout << endl;
        }
    }

    double area() {
        cout<<endl;
        return side * side;
    }

    double perimeter() {
        cout<<endl;
        return 4 * side;
    }
};

int main() {
    vector<Shape*> shapes; // Vector to store shapes
    Shape* currentShape = nullptr; // Pointer to the currently selected shape

    
    int choice;
    do {
        cout << "\t MENU:\n";
        cout << "1. Add Triangle\n";
        cout << "2. Add Rectangle\n";
        cout << "3. Add Circle\n";
        cout << "4. Add Square\n";
        cout << "5. Choose Shape\n";
        cout << "6. Perform Operation\n";
        cout << "7. Exit\n";
        cout<<endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                double s1, s2, s3;
                cout << "Enter side1, side2 and side3: ";
                cin >> s1>> s2>> s3;
                shapes.push_back(new Triangle(s1, s2, s3));
                break;
            }
            case 2: {
                double width, height;
                cout << "Enter width: ";
                cin >> width;
                cout << "Enter height: ";
                cin >> height;
                shapes.push_back(new Rectangle(width, height));
                break;
            }
            case 3: {
                double radius;
                cout << "Enter radius: ";
                cin >> radius;
                shapes.push_back(new Circle(radius));
                break;
            }
            case 4: {
                double side;
                cout << "Enter side length: ";
                cin >> side;
                shapes.push_back(new Square(side));
                break;
            }
            case 5: {
                // Choose a shape
                int index;
                cout << "Enter index of shape to choose: ";
                cin >> index;
                if (index >= 0 && index < shapes.size()) {
                    currentShape = shapes[index];
                } else {
                    cout << "Invalid index!" << endl;
                }
                break;
            }
            case 6: {
                // Perform operation
                if (currentShape == nullptr) {
                    cout << "No shape selected!" << endl;
                } else {
                    int operation;
                    cout << "1. Draw\n"
                         << "2. Calculate Area\n"
                         << "3. Calculate Perimeter\n";
                    cout << "Enter operation: ";
                    cin >> operation;
                    switch (operation) {
                        case 1:
                            currentShape->draw();
                            break;
                        case 2:
                            cout << "Area: " << currentShape->area() << endl;
                            break;
                        case 3:
                            cout << "Perimeter: " << currentShape->perimeter() << endl;
                            break;
                        default:
                            cout << "Invalid operation!" << endl;
                            break;
                    }
                }
                break;
            }
            case 7:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
                break;
        }

        cout << endl;
    } while (choice != 7);

    // Clean up allocated memory
    for (Shape* shape : shapes) {
        delete shape;
    }
    return 0;
}

