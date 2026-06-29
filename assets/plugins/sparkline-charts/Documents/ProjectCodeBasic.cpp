#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class UserLogin {
    string userName;
    string password;

public:
    UserLogin() {
        cout << "\nEnter your Username: " << endl;
        cin >> userName;
        cout << "\nChoose a password for your system: " << endl;
        cin >> password;
    }

    ~UserLogin() {}

    int verifyPassword() {
        string x;
        cout << "\nEnter password for verification:" << endl;
        cin >> x;

        if (x == password) {
            return 1;
        } else {
            return 0;
        }
    }

    void passwordProtect() {
        int veri = verifyPassword();

        if (veri == 1) {
            cout << "\nAccess Granted!\nWelcome User: " << userName << endl;
        } else {
            cout << right << setw(40) << setfill(' ') << "\nLogin failed. Please try again.." << endl;
            exit(0);
        }
    }
};

class Medicine {
    string id;
    string name;
    double price;
    int quantity;

public:
    Medicine() {
        cout << "Enter ID of medicine: ";
        cin >> id;
        cout << "Enter name of medicine: ";
        cin >> name;
        cout << "Enter price of medicine: ";
        cin >> price;
        cout << "Enter quantity of medicine: ";
        cin >> quantity;
    }

    string getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    int getQuantity() const {
        return quantity;
    }

    double getPrice() const {
        return price;
    }

    void displayMed() const {
        cout << "The ID of medicine is: " << id << endl;
        cout << "The name of medicine is: " << name << endl;
        cout << "The price of medicine is: " << price << endl;
        cout << "The quantity of medicine is: " << quantity << endl;
    }

    void updateQuantity() {
        int newQuantity;
        cout << "Enter new quantity: ";
        cin >> newQuantity;
        quantity = newQuantity;
    }
};

class InventoryManagement {
private:
    static const int maxMed = 100;
    Medicine medicineList[maxMed];
    int currentSize = 0;

public:
    void addMedicine(Medicine& medicine) {
        if (currentSize < maxMed) {
            medicineList[currentSize++] = medicine;
            cout << "Medicine added successfully." << endl;
        } else {
            cout << "Cannot add medicine. Maximum limit reached." << endl;
        }
    }

    void deleteMedicine() {
        string medicineId;
        cout << "Enter medicine ID to delete it: ";
        cin >> medicineId;
        for (int i = 0; i < currentSize; i++) {
            if (medicineList[i].getId() == medicineId) {
                for (int j = i; j < currentSize - 1; j++) {
                    medicineList[j] = medicineList[j + 1];
                }
                currentSize--;
                cout << "Medicine deleted successfully." << endl;
                return;
            }
        }
        cout << "Medicine not found." << endl;
    }

    void updateMedicine() {
        string medicineId;
        cout << "Enter medicine ID to update: ";
        cin >> medicineId;
        for (int i = 0; i < currentSize; i++) {
            if (medicineList[i].getId() == medicineId) {
                medicineList[i].updateQuantity();
                cout << "Medicine updated successfully." << endl;
                return;
            }
        }
        cout << "Medicine not found." << endl;
    }

    void viewMedicine() const {
        cout << "Medicine Inventory:" << endl;
        for (int i = 0; i < currentSize; ++i) {
            cout << "Medicine ID: " << medicineList[i].getId() << "\nName: " << medicineList[i].getName() << "\nQuantity: " << medicineList[i].getQuantity() << "\nPrice: " << medicineList[i].getPrice() << endl;
        }
    }

    void searchMedicine() {
        string medicineId;
        cout << "Enter medicine ID to search: ";
        cin >> medicineId;
        for (int i = 0; i < currentSize; ++i) {
            if (medicineList[i].getId() == medicineId) {
                cout << "Medicine Found:" << endl;
                medicineList[i].displayMed();
                return;
            }
        }
        cout << "Medicine with ID " << medicineId << " not found." << endl;
    }
}; 

int main() {
    UserLogin u1;
    u1.passwordProtect();

    InventoryManagement inventory;

    int choice;
    do {
        cout << "\n------ Inventory Management System ------" << endl;
        cout << "1. Add Medicine" << endl;
        cout << "2. Delete Medicine" << endl;
        cout << "3. Update Medicine Quantity" << endl;
        cout << "4. View Medicine Inventory" << endl;
        cout << "5. Search Medicine" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                Medicine newMedicine;
                inventory.addMedicine(newMedicine);
                break;
            }
            case 2:
                inventory.deleteMedicine();
                break;
            case 3:
                inventory.updateMedicine();
                break;
            case 4:
                inventory.viewMedicine();
                break;
            case 5:
                inventory.searchMedicine();
                break;
            case 6:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice! Please enter again." << endl;
        }
    } while (choice != 6);

    return 0;
}
