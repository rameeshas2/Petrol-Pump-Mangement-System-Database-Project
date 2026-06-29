#include <iostream>
#include <cstring>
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
        } 
        else {
            cout << "Login failed. Please try again." << endl;
            return false;
        }
    }
};

class Medicine {
private:
    string id;
    string name;
    double price;
    int quantity;

public:
    Medicine() {}

    // Getter functions
    string getId() {
        return id; 
    }
    string getName() {
        return name; 
    }
    int getQuantity() {
        return quantity; 
    }
    double getPrice() {
        return price; 
    }

    // Place an order for medicine
    void placeOrder() {
        cout << "Enter medicine ID: ";
        cin >> id;
        cout << "Enter quantity: ";
        cin >> quantity;

        ofstream orderFile("OrderFile.txt", ios::app);
        if (orderFile.is_open()) {
            orderFile << id << " " << quantity << endl;
            orderFile.close();
            cout << "Order placed successfully!" << endl;
        } else {
            cout << "Error: Unable to place order." << endl;
        }
    }

    // Process pending orders
    void processOrders() {
        ifstream orderFile("OrderFile.txt");
        if (orderFile.is_open()) {
            string medicineId;
            int quantity;
            while (orderFile >> medicineId >> quantity) {
                cout << "Processing order for medicine ID: " << medicineId << ", Quantity: " << quantity << endl;
            }
            orderFile.close();
            ofstream clearFile("OrderFile.txt", ios::out | ios::trunc);
            clearFile.close();
            cout << "Orders processed successfully!" << endl;
        } else {
            cout << "No pending orders." << endl;
        }
    }

    void addMedicineData();
    void deleteMedicineData(); 
    void updateMedicineQuantity();
    void viewMedicineData();
    void searchMedicineData();
};

void Medicine :: addMedicineData(){
    Medicine m;

    cout << "Enter the medicine ID: ";
    cin >> m.id;
    cout << "Enter the medicine name: ";
    cin >> m.name;
    cout << "Enter the price of the medicine: ";
    cin >> m.price;
    cout << "Enter the quantity of the medicine: ";
    cin >> m.quantity;

    ofstream fileObj("medicine_records.txt", ios::app);
    if (fileObj.is_open()) {
        fileObj << "ID: " << m.id << endl;
        fileObj << "Name: " << m.name << endl;
        fileObj << "Price: " << m.price << endl;
        fileObj << "Quantity: " << m.quantity << endl << endl;
        fileObj.close();
        cout << "\n\t\tNew medicine information added successfully!" << endl;
    } else {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    cout << "\n\nEnter 1 to return to the medicine information\nEnter 2 to exit the program." << endl;
    int choice;
    cin >> choice;
    if (choice == 1) {
        system("cls");
        // getMedicineData();
    } else {
        exit(0);
    }
}

void Medicine:: deleteMedicineData() {
    string idToDelete;
    cout << "Enter the ID of the medicine you want to delete: ";
    cin >> idToDelete;

    ifstream inputFile("medicine_records.txt");
    if (!inputFile) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    Medicine med;
    bool found = false;

    while (inputFile >> med.id >> med.name >> med.price >> med.quantity) {
        if (med.id == idToDelete) {
            found = true;
            break;
        }
    }

    inputFile.close();

    if (!found) {
        cout << "Medicine with ID " << idToDelete << " not found." << endl;
        return;
    }

    cout << "Are you sure you want to delete this medicine?" << endl;
    cout << "1. Yes" << endl;
    cout << "2. No" << endl;
    int choice;
    cin >> choice;

    if (choice == 1) {
        // Create a temporary file to store non-deleted records
        ofstream tempFile("temp.txt");

        // Read from the original file and write to the temporary file, skipping the record to be deleted
        ifstream originalFile("medicine_records.txt");
        while (originalFile >> med.id >> med.name >> med.price >> med.quantity) {
            if (med.id != idToDelete) {
                tempFile << med.id << " " << med.name << " " << med.price << " " << med.quantity << endl;
            }
        }
        originalFile.close();
        tempFile.close();

        // Replace the original file with the temporary file
        remove("medicine_records.txt");
        rename("temp.txt", "medicine_records.txt");

        cout << "Medicine with ID " << idToDelete << " successfully deleted." << endl;
    } else {
        cout << "Deletion canceled." << endl;
    }
}

void Medicine :: updateMedicineQuantity() {
    string searchID;
    cout << "Enter the ID of the medicine you want to update: ";
    cin >> searchID;

    ifstream inputFile("medicine_records.txt");
    if (!inputFile) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    ofstream tempFile("temp.txt");
    if (!tempFile) {
        cout << "Error: Unable to create temporary file." << endl;
        return;
    }

    Medicine med;
    bool found = false;

    while (inputFile >> med.id >> med.name >> med.price >> med.quantity) {
        if (med.id == searchID) {
            found = true;
            cout << "\nMedicine found:" << endl;
            cout << "ID: " << med.id << endl;
            cout << "Name: " << med.name << endl;
            cout << "Price: " << med.price << endl;
            cout << "Current Quantity: " << med.quantity << endl;

            int newQuantity;
            cout << "Enter new quantity: ";
            cin >> newQuantity;

            tempFile << med.id << " " << med.name << " " << med.price << " " << newQuantity << endl;
        } else {
            tempFile << med.id << " " << med.name << " " << med.price << " " << med.quantity << endl;
        }
    }

    inputFile.close();
    tempFile.close();

    if (found) {
        remove("medicine_records.txt");
        rename("temp.txt", "medicine_records.txt");
        cout << "Medicine quantity updated successfully." << endl;
    } else {
        cout << "Medicine with ID " << searchID << " not found." << endl;
    }
}

void Medicine :: viewMedicineData() {
    ifstream fileObj("medicine_records.txt");

    if (!fileObj) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    Medicine med;

    cout << "\n\t\t MEDICINE INVENTORY\n";
    cout << "---------------------------------------------\n";

    while (fileObj >> med.id >> med.name >> med.price >> med.quantity) {
        cout << "\n1. ID: " << med.id << endl
             << "2. Name: " << med.name << endl
             << "3. Price: " << med.price << endl
             << "4. Quantity: " << med.quantity << endl << endl;
    }

    fileObj.close();
}

void Medicine :: searchMedicineData() {
    string searchID;
    cout << "Enter the ID of the medicine you want to search: ";
    cin >> searchID;

    ifstream fileObj("medicine_records.txt");

    if (!fileObj) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    Medicine med;
    bool found = false;

    while (fileObj >> med.id >> med.name >> med.price >> med.quantity) {
        if (med.id == searchID) {
            cout << "\nMedicine found:\n";
            cout << "ID: " << med.id << endl;
            cout << "Name: " << med.name << endl;
            cout << "Price: " << med.price << endl;
            cout << "Quantity: " << med.quantity << endl;
            found = true;
            break;
        }
    }

    fileObj.close();

    if (!found) {
        cout << "Medicine with ID " << searchID << " not found." << endl;
    }
}

int main() {
    UserLogin user;
    user.getUserInfo();
    user.verifyPassword();

     Medicine medicine;

    // Display menu options
int choice = 0;
while (choice != 7) {
    cout << "\nMENU" << endl;
    cout << "1. Add Medicine" << endl;
    cout << "2. Delete Medicine" << endl;
    cout << "3. Update Medicine Quantity" << endl;
    cout << "4. View Medicine Inventory" << endl;
    cout << "5. Search Medicine" << endl;
    cout << "6. Order Management" << endl;
    cout << "7. Logout" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            medicine.addMedicineData();
            break;
        case 2:
            medicine.deleteMedicineData();
            break;
        case 3:
            medicine.updateMedicineQuantity();
            break;
        case 4:
            medicine.viewMedicineData();
            break;
        case 5:
            medicine.searchMedicineData();
            break;
        case 6:
            int orderChoice;
            cout << "\nORDER MANAGEMENT" << endl;
            cout << "1. Place Order" << endl;
            cout << "2. Process Orders" << endl;
            cout << "Enter your choice: ";
            cin >> orderChoice;

            switch (orderChoice) {
                case 1:
                    medicine.placeOrder();
                    break;
                case 2:
                    medicine.processOrders();
                    break;
                default:
                    cout << "Invalid choice. Please enter either 1 or 2 for Order Management." << endl;
                    break;
            }
            break;
        case 7:
            cout << "Logging out..." << endl;
            break;
        default:
            cout << "Invalid choice. Please enter a number between 1 and 7." << endl;
            break;
    }
}


    return 0;
}