#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int productID;
    string productName;
    int quantityInStock;
    double unitPrice;
    int totalValue;
    static int productCreated;

public:
    // Default Constructor
    Product() {
        productCreated++;
    }

    // Parameterized Constructor
    Product(int pi, string pn, int qs, double up, int tv) {
        productID = pi;
        productName = pn;
        quantityInStock = qs;
        unitPrice = up;
        totalValue = tv;
        productCreated++;
    }

    // Copy Constructor
    Product(const Product &other) {
        productID = other.productID;
        productName = other.productName;
        quantityInStock = other.quantityInStock;
        unitPrice = other.unitPrice;
        totalValue = other.totalValue;
        productCreated++;
    }

    // Destructor
    ~Product() {
        productCreated--;
        cout << "Product with ID " << productID << " is destroyed!" << endl;
    }

    // Input function
    void input() {
        cout << "Enter Product id: ";
        cin >> productID;
        cout << "Enter Product Name: ";
        cin >> productName;
        cout << "Enter product's stock quantity: ";
        cin >> quantityInStock;
        cout << "Enter product's Price: ";
        cin >> unitPrice;
        totalValue = quantityInStock * unitPrice;
    }

    // Update stock function
    void updateStock(int newQuantity) {
        quantityInStock += newQuantity;
        totalValue = quantityInStock * unitPrice;
    }

    // Friend function to display product details
    friend void displayProductDetails(const Product&);
};

int Product::productCreated = 0;

// Display function
void displayProductDetails(const Product& p) {
    cout << "Product Id is: " << p.productID << endl;
    cout << "Product Name: " << p.productName << endl;
    cout << "Stock quantity: " << p.quantityInStock << endl;
    cout << "Price: " << p.unitPrice << endl;
    cout << "Total value: " << p.totalValue << endl;
}

int main() {
    Product p1, p2(2, "Product 2", 20, 7.99, 0), p3;
    p1.input();
    p3.input();
    displayProductDetails(p1);
    displayProductDetails(p2);
    displayProductDetails(p3);
    p3.updateStock(3);
    displayProductDetails(p3);

    return 0;
}

