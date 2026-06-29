#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;
    virtual double area() = 0;
    virtual double perimeter() = 0;
};

class Rectangle : public Shape {
private:
    double width, height;

public:
    Rectangle(double w, double h) {
        width = w;
        height = h;
    }

    void draw() override {
        cout << "drawing rectangle with width " << width << " and height " << height << endl;
        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }

    double area() override {
        return width * height;
    }

    double perimeter() override {
        return 2 * (width + height);
    }
};

class Triangle : public Shape {
private:
    double base, height;

public:
    Triangle(double b, double h) {
        base = b;
        height = h;
    }

    void draw() override {
        cout << "drawing triangle with base " << base << " and height " << height << endl;
        for (int i = 0; i < height; i++) {
            for (int j = 0; j < i; j++) {
                cout << " ";
            }
            for (int j = 0; j < height - i; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }

    double area() override {
        return 0.5 * base * height;
    }

    double perimeter() override {
        double hypotenuse = sqrt(base * base + height * height);
        return base + height + hypotenuse;
    }
};

class Square : public Shape {
private:
    double side;

public:
    Square(double s) {
        side = s;
    }

    void draw() override {
        cout << "drawing square with side " << side << endl;
        for (int i = 0; i < side; i++) {
            for (int j = 0; j < side; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }

    double area() override {
        return side * side;
    }

    double perimeter() override {
        return 4 * side;
    }
};

class Parallelogram : public Shape {
private:
    double height, width;

public:
    Parallelogram(double h, double w) {
        height = h;
        width = w;
    }

    void draw() override {
        cout << "draw the parallelogram with height " << height << " and width " << width << endl;
        for (int i = 0; i < height; i++) {
            for (int j = 0; j < i; j++) {
                cout << " ";
            }
            for (int j = 0; j < width; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }

    double area() override {
        return height * width;
    }

    double perimeter() override {
        return 2 * (height + width);
    }
};

int main() {
    vector<Shape*> shapes; // Vector to store shapes
    Shape* currentShape = nullptr; // Pointer to the currently selected shape

    int choice;
    do {
        cout << "\t MENU:\n";
        cout << "1. Add Rectangle\n";
        cout << "2. Add Triangle\n";
        cout << "3. Add Square\n";
        cout << "4. Add Parallelogram\n";
        cout << "5. Choose Shape\n";
        cout << "6. Perform Operation\n";
        cout << "7. Exit\n";

        cout << "Enteryour choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                double width, height;
                cout << "Enter width and height: ";
                cin >> width >> height;
                shapes.push_back(new Rectangle(width, height));
                break;
            }
            case 2: {
                double base, height;
                cout << "Enter base and height: ";
                cin >> base >> height;
                shapes.push_back(new Triangle(base, height));
                break;
            }
            case 3: {
                double side;
                cout << "Enter side length: ";
                cin >> side;
                shapes.push_back(new Square(side));
                break;
            }
            case 4: {
                double height, width;
                cout << "Enter height and width: ";
                cin >> height >> width;
                shapes.push_back(new Parallelogram(height, width));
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