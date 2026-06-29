#include <iostream>
#include <cstring>
using namespace std;

const int MAX_PRODUCTS = 100;

int main() {
    string products[MAX_PRODUCTS];
    int stock[MAX_PRODUCTS];
    int numProducts;

    // Input number of products
    cout << "Enter the number of products: ";
    cin >> numProducts;

    // Input product details
    for (int i = 0; i < numProducts; i++) {
        cout << "Enter product name for product " << i + 1 << ": ";
        cin >> products[i];
        cout << "Enter stock quantity for product " << i + 1 << ": ";
        cin >> stock[i];
    }

    int choice;
    do {
        cout << "\nMenu:" << endl;
        cout << "1. Display Inventory" << endl;
        cout << "2. Search Product" << endl;
        cout << "3. Sell Product" << endl;
        cout << "4. Generate Low-Stock Report" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                // Display inventory list
                cout << "Inventory List:" << endl;
                cout << "---------------------------------" << endl;
                cout << "Product Name\t\tStock Quantity" << endl;
                cout << "---------------------------------" << endl;
                for (int i = 0; i < numProducts; i++) {
                    cout << products[i] << "\t\t\t" << stock[i] << endl;
                }
                cout << "---------------------------------" << endl;
                break;
            }
            case 2: {
                // Search for a product
                string productName;
                cout << "Enter the product name to search: ";
                cin >> productName;

                bool found = false;
                for (int i = 0; i < numProducts; i++) {
                    if (products[i] == productName) {
                        found = true;
                        cout << "Product found! Stock quantity: " << stock[i] << endl;
                        break;
                    }
                }
                if (!found) {
                    cout << "Product not found." << endl;
                }
                break;
            }
            case 3: {
                // Sell a product
                string productName;
                int quantity;
                cout << "Enter the product name to sell: ";
                cin >> productName;

                bool found = false;
                for (int i = 0; i < numProducts; i++) {
                    if (products[i] == productName) {
                        found = true;
                        cout << "Enter the quantity to sell: ";
                        cin >> quantity;
                        if (quantity > stock[i]) {
                            cout << "Insufficient stock!" << endl;
                        } else {
                            stock[i] -= quantity;
                            cout << "Stock updated." << endl;
                        }
                        break;
                    }
                }
                if (!found) {
                    cout << "Product not found." << endl;
                }
                break;
            }
            case 4: {
                // Generate low-stock report
                cout << "Low-Stock Report:" << endl;
                cout << "--------------------------" << endl;
                cout << "Product Name\tStock Quantity" << endl;
                cout << "--------------------------" << endl;
                for (int i = 0; i < numProducts; i++) {
                    if (stock[i] < 5) {
                        cout << products[i] << "\t\t" << stock[i] << endl;
                    }
                }
                cout << "--------------------------" << endl;
                break;
            }
            case 5:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}

