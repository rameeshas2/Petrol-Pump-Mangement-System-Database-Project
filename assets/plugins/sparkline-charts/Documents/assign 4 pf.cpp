#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

using namespace std;

class MedicineManagement {
public:
    virtual void addMedicine() = 0;
    virtual void deleteMedicine() = 0;
    virtual void updateMedicineQuantity() = 0;
    virtual void viewMedicineInventory() = 0;
    virtual void searchMedicine() = 0;
     virtual void setReorderPoint() = 0; 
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
                                cout<< "Price: " << price << endl
                 << "Quantity: " << quantity << endl
                 << "Reorder Point: " << reorderPoint << endl
                 << "Type: " << type << endl
                 << "Department: " << department << endl
                 << "Supplier: " << supplier << endl;
                found = true;
                break;
            }
        }

        inputFile.close();

        if (!found) {
            cout << "Medicine with ID " << searchID << " not found." << endl;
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

        while (fileObj >> id >> name >> price >> quantity) {
            if (id == searchID) {
                cout << "\nMedicine found:\n";
                cout << "ID: " << id << endl;
                cout << "Name: " << name << endl;
                cout << "Price: " << price << endl;
                cout << "Quantity: " << quantity << endl;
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

    void setReorderPoint() {
        string searchID;
        cout << "Enter the ID of the medicine you want to set reorder point for: ";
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
                cout << "Current Reorder Point: " << reorderPoint << endl;

                int newReorderPoint;
                cout << "Enter new reorder point: ";
                cin >> newReorderPoint;

                tempFile << id << " " << name << " " << price << " " << quantity << " "
                         << newReorderPoint << " " << type << " " << department << " " << supplier << endl;
                found = true;
            } else {
                tempFile << id << " " << name << " " << price << " " << quantity << " "
                         << reorderPoint << " " << type << " " << department << " " << supplier << endl;
            }
        }

        inputFile.close();
        tempFile.close();

        if (found) {
            remove("medicine.txt");
            rename("temp.txt", "medicine.txt");
            cout << "Reorder point updated successfully!" << endl;
        } else {
            cout << "Medicine with ID " << searchID << " not found." << endl;
        }
    }
};

int main() {
    Medicine m1;
    int choice;

    do {
        cout << "\n                         " << "WELCOME TO MEDICINE INVENTORY" << endl << endl;
        cout << "			" << "1. Add Medicine" << endl;
        cout << "			" << "2. Delete Medicine" << endl;
        cout << "			" << "3. Update Medicine Quantity" << endl;
        cout << "			" << "4. View Medicine Inventory" << endl;
        cout << "			" << "5. Search Medicine" << endl;
        cout << "			" << "6. Set Reorder Point" << endl;
        cout << "			" << "7. Exit" << endl;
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
            case 6:
                m1.setReorderPoint();
                break;
            case 7:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
                break;
        }
    } while (choice != 7);

    return 0;
}