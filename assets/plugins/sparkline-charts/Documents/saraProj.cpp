#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

using namespace std;

class UserLogin {
private:
    string userName;
    string password;

public:
    void getUserInfo() {
        cout << "Enter your Username: ";
        cin >> userName;
        cout << "Choose a password for your system: ";
        cin >> password;
    }

    bool verifyPassword() {
        string inputPassword;
        cout << "\nEnter the password for verification: ";
        cin >> inputPassword;

        if (inputPassword == password) {
            cout << "Access Granted!\nWelcome User: " << userName << endl;
            return true;
        } else {
            cout << "Login failed. Please try again." << endl;
            return false;
        }
    }
};

class MedicineManagement {
public:
    virtual void addMedicine() = 0;
    virtual void deleteMedicine() = 0;
    virtual void updateMedicineQuantity() = 0;
    virtual void viewMedicineInventory() = 0;
    virtual void searchMedicine() = 0;
    //  virtual void setReorderPoint() = 0; 
};

class Medicine : public MedicineManagement {
private:
    string id;
    string name;
    double price;
    int quantity;
    int reorderPoint; // New member variable for reorder point
    string type;      // New member variables for categorization
    string department;
    string supplier;

public:
    Medicine() {}

    void addMedicine() {
        cout << "Enter ID of medicine: ";
        cin >> id;
        cout << "Enter name of medicine: ";
        cin >> name;
        cout << "Enter price of medicine: ";
        cin >> price;
        cout << "Enter quantity of medicine: ";
        cin >> quantity;
        cout << "Enter reorder point of medicine: ";
        cin >> reorderPoint;
        cout << "Enter type of medicine: ";
        cin >> type;
        cout << "Enter department of medicine: ";
        cin >> department;
        cout << "Enter supplier of medicine: ";
        cin >> supplier;

        ofstream fileObj("medicine.txt", ios::app);
        fileObj << id << endl << name << endl << price << endl << quantity << endl
                << reorderPoint << endl << type << endl << department << endl << supplier << endl;
        fileObj.close();

        cout << "\n\t\tNew Medicine information added successfully!" << endl;
    }

    void deleteMedicine() {
        string x;
        cout << "\nEnter the ID of the Medicine you want to Delete:" << endl;
        cin >> x;

        ifstream fileObj("medicine.txt");
        ofstream tempObj("temp.txt");
        string id, name;
        double price;
        int quantity, reorderPoint;
        string type, department, supplier;
        bool found = false;

        while (fileObj >> id >> name >> price >> quantity >> reorderPoint >> type >> department >> supplier) {
            if (id != x) {
                tempObj << id << endl << name << endl << price << endl << quantity << endl
                        << reorderPoint << endl << type << endl << department << endl << supplier << endl;
            } else {
                found = true;
            }
        }
        fileObj.close();
        tempObj.close();
        remove("medicine.txt");
        rename("temp.txt", "medicine.txt");

        if (found) {
            cout << "\n\t\tMedicine successfully deleted" << endl;
        } else {
            cout << "\n\t\tMedicine not found." << endl;
        }
    }
	void updateMedicineQuantity() {
    string searchID;
    cout << "Enter the ID of the medicine you want to update: ";
    cin >> searchID;

    ifstream inputFile("medicine.txt");
    ofstream tempFile("temp.txt");
    string id, name;
    double price;
    int quantity, reorderPoint;
    string type, department, supplier;
    bool found = false;

    while (inputFile >> id >> name >> price >> quantity >> reorderPoint >> type >> department >> supplier) {
        if (id == searchID) {
            cout << "\nMedicine found:\n";
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "Price: " << price << endl;
            cout << "Quantity: " << quantity << endl;
            cout << "Reorder Point: " << reorderPoint << endl;
            cout << "Type: " << type << endl;
            cout << "Department: " << department << endl;
            cout << "Supplier: " << supplier << endl;

            int newQuantity;
            cout << "Enter the new quantity: "; // Added this line
            cin >> newQuantity; // Added this line

            tempFile << id << endl << name << endl << price << endl << newQuantity << endl
                     << reorderPoint << endl << type << endl << department << endl << supplier << endl;
            found = true;
        } else {
            tempFile << id << endl << name << endl << price << endl << quantity << endl
                     << reorderPoint << endl << type << endl << department << endl << supplier << endl;
        }
    }

    inputFile.close();
    tempFile.close();
    remove("medicine.txt");
    rename("temp.txt", "medicine.txt");

    if (!found) {
        cout << "Medicine with ID " << searchID << " not found." << endl;
    } else {
        cout << "Quantity updated successfully." << endl;
    }
}

    void searchMedicine() {
        string searchID;
        cout << "Enter the ID of the medicine you want to search: ";
        cin >> searchID;

        ifstream fileObj("medicine.txt");

        if (!fileObj) {
            cout << "Error: Unable to open file." << endl;
            return;
        }

        string id, name;
        double price;
        int quantity;
        bool found = false;

        while (fileObj >> id >> name >> price >> quantity>> reorderPoint >> type >> department >> supplier) {
            if (id == searchID) {
                cout << "\nMedicine found:\n";
                cout << "ID: " << id << endl;
                cout << "Name: " << name << endl;
                cout << "Price: " << price << endl;
                cout << "Quantity: " << quantity << endl;
                cout << "Reorder Point: " << reorderPoint << endl;
                cout << "Type: " << type << endl;
                cout << "Department: " << department << endl;
                cout << "Supplier: " << supplier << endl;
                found = true;
                break;
            }
        }

        fileObj.close();

        if (!found) {
            cout << "Medicine with ID " << searchID << " not found." << endl;
        }
    }

    
    void viewMedicineInventory() {
        ifstream inputFile("medicine.txt");
        string id, name;
        double price;
        int quantity, reorderPoint;
        string type, department, supplier;

        cout << "Medicine Inventory:\n";

        while (inputFile >> id >> name >> price >> quantity >> reorderPoint >> type >> department >> supplier) {
            cout << "ID: " << id << ", Name: " << name << ", Price: " << price << ", Quantity: " << quantity << ", Reorder Point: " << reorderPoint << endl;
        }

        inputFile.close();
    }

   
};

class BillManagement{
private:
    int saleID;
    string medicineID;
    int quantitySold;
    double totalCost;

public:
    BillManagement() {}

    void calculateBill(double price, int quantity) {
        totalCost = price * quantity;
        cout << "Total cost:Rs." << fixed << setprecision(2) << totalCost << endl;
        // Append the sale record to the sales.txt file
        ofstream saleFile("sales.txt", ios::app);
        if (saleFile.is_open()) {
            saleFile << "Price: " << price << ", Quantity: " << quantity << ", Total Cost: Rs." << totalCost << endl;
            saleFile.close();
        } else {
            cout << "Unable to open sales file." << endl;
        }
    }

    void viewSalesSummary() {
        ifstream saleFile("sales.txt");
        if (saleFile.is_open()) {
            cout << "\n\t\t SALES SUMMARY\n";
            cout << "---------------------------------------------\n";
            string line;
            while (getline(saleFile, line)) {
                cout << line << endl;
            }
            saleFile.close();
        } else {
            cout << "Unable to open sales file." << endl;
        }
    }
};
class OrderManagement {
private:
    int orderIDCounter;

public:
    OrderManagement() : orderIDCounter(0) {}

    void placeOrder() {
        string medicineID;
        int quantity;
        cout << "Enter the ID of the medicine: ";
        cin >> medicineID;
        cout << "Enter the quantity to order: ";
        cin >> quantity;

        ofstream orderFile("orders.txt", ios::app);
        if (orderFile.is_open()) {
            orderFile << "OrderID: " << ++orderIDCounter << ", MedicineID: " << medicineID
                      << ", Quantity: " << quantity << ", Status: Placed" << endl;
            orderFile.close();
            cout << "Order placed successfully. Order ID: " << orderIDCounter << endl;
        } else {
            cout << "Unable to open orders file." << endl;
        }
    }

    void processOrders() {
        ifstream orderFile("orders.txt");
        if (orderFile.is_open()) {
            string line;
            bool found = false;
            while (getline(orderFile, line)) {
                cout << line << endl;
                found = true;
            }
            orderFile.close();
            if (!found) {
                cout << "No pending orders." << endl;
            }
        } else {
            cout << "Unable to open orders file." << endl;
        }
    }

};
int main() {
	UserLogin user;
    user.getUserInfo();
    while (!user.verifyPassword()) {
        // Continuously prompt for login until correct credentials are provided
    }
    Medicine m1;
    BillManagement bill;
    OrderManagement orderManager;
    int choice;

    do {
        cout << "\n                         " << "WELCOME TO MEDICINE INVENTORY" << endl << endl;
        cout << "			" << "1. Add Medicine" << endl;
        cout << "			" << "2. Delete Medicine" << endl;
        cout << "			" << "3. Update Medicine Quantity" << endl;
        cout << "			" << "4. View Medicine Inventory" << endl;
        cout << "			" << "5. Search Medicine" << endl;
        cout << "			" << "6. Calculate Bill" << endl;
        cout << "			" << "7. View Sales Summary" << endl;
        cout << "			" << "8. Place Order" << endl;
        cout << "			" << "9. Process Orders" << endl;
        cout << "			" << "10. Exit" << endl;
        cout << right << setw(80) << setfill('-') << "----------" << endl;

        cout << right << setw(60) << setfill(' ') << "\nEnter the number corresponding to your choice:" << endl << endl;
        cin >> choice;
        system("cls"); // Clear the screen (Windows specific)

        switch (choice) {
            case 1:
                m1.addMedicine();
                break;
            case 2:
                m1.deleteMedicine();
                break;
            case 3:
                m1.updateMedicineQuantity();
                break;
            case 4:
                m1.viewMedicineInventory();
                break;
            case 5:
                m1.searchMedicine();
                break;
           
            case 6: {
                double price;
                int quantity;
                cout << "Enter the price of the medicine: $";
                cin >> price;
                cout << "Enter the quantity sold: ";
                cin >> quantity;
                bill.calculateBill(price, quantity);
                break;
            }
            case 7:
                bill.viewSalesSummary();
                break;
            case 8: 
                orderManager.placeOrder();
                break;
            case 9: 
                orderManager.processOrders();
                break;
            case 10:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
                break;
        }
    } while (choice != 9);

    return 0;
}