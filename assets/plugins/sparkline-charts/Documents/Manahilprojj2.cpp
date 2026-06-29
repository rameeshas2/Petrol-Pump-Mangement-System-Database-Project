#include <iostream>
#include <fstream>
#include <string>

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
            cout << "Login failed. Exiting the program." << endl;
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
    string getId() { return id; }
    string getName() { return name; }
    int getQuantity() { return quantity; }
    double getPrice() { return price; }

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
    void calculateBill();
};

void Medicine::addMedicineData() {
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
        fileObj << m.id << " " << m.name << " " << m.price << " " << m.quantity << endl;
        fileObj.close();
        cout << "\n\t\tNew medicine information added successfully!" << endl;
    } else {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    cout << "\n\nEnter 1 to return to the main menu\nEnter 2 to exit the program." << endl;
    int choice;
    cin >> choice;
    if (choice == 1) {
        // Return to the main menu
    } else {
        exit(0); // Exit the program
    }
}


void Medicine::deleteMedicineData() {
    string idToDelete;
    cout << "Enter the ID of the medicine you want to delete: ";
    cin >> idToDelete;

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
        if (med.id == idToDelete) {
            found = true;
            continue; // Skip writing this medicine to the temp file
        }
        tempFile << med.id << " " << med.name << " " << med.price << " " << med.quantity << endl;
    }

    inputFile.close();
    tempFile.close();

    if (!found) {
        cout << "Medicine with ID " << idToDelete << " not found." << endl;
        remove("temp.txt"); // Remove the temporary file
        return;
    }

    cout << "Are you sure you want to delete this medicine?" << endl;
    cout << "1. Yes" << endl;
    cout << "2. No" << endl;
    int choice;
    cin >> choice;

    if (choice == 1) {
        // Delete the original file and rename the temporary file
        remove("medicine_records.txt");
        rename("temp.txt", "medicine_records.txt");
        cout << "Medicine with ID " << idToDelete << " deleted successfully." << endl;
    } else {
        cout << "Deletion canceled." << endl;
        // Remove the temporary file
        remove("temp.txt");
    }
}

void Medicine::updateMedicineQuantity() {
    string searchID;
    cout << "Enter the ID of the medicine you want to update: ";
    cin >> searchID;

    ifstream inputFile("medicine_records.txt");
    if (!inputFile) {
        cout << "Error: Unable to open the file." << endl;
        return;
    }

    ofstream tempFile("temp.txt");
    if (!tempFile) {
        cout << "Error: Unable to create temporary file." << endl;
        return;
    }

    string id, name;
    double price;
    int quantity;
    bool found = false;

    while (inputFile >> id >> name >> price >> quantity) {
        if (id == searchID) {
            cout << "Current Quantity: " << quantity << endl;
            int newQuantity;
            cout << "Enter new quantity: ";
            cin >> newQuantity;
            tempFile << id << " " << name << " " << price << " " << newQuantity << endl;
            found = true;
        } else {
            tempFile << id << " " << name << " " << price << " " << quantity << endl;
        }
    }

    inputFile.close();
    tempFile.close();

    remove("medicine_records.txt");
    rename("temp.txt", "medicine_records.txt");

    if (!found) {
        cout << "Medicine with ID " << searchID << " not found." << endl;
    }

    int choice;
    cout << "\n\nEnter 1 to return to Medicine Inventory\nEnter 2 to Exit." << endl;
    cin >> choice;

    switch (choice) {
        case 1:
            system("cls");
            viewMedicineData();
            break;
        case 2:
            exit(0);
            break;
        default:
            cout << "Invalid choice. Exiting..." << endl;
            exit(0);
            break;
    }
}

void Medicine::viewMedicineData() {
    ifstream fileObj("medicine_records.txt");

    if (!fileObj.is_open()) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    string id, name;
    double price;
    int quantity;

    cout << "\n\t\t MEDICINE INVENTORY\n";
    cout << "---------------------------------------------\n";

    while (fileObj >> id >> name >> price >> quantity) {
        cout << "\nMedicine ID: " << id << endl
             << "Medicine Name: " << name << endl
             << "Price: " << price << endl
             << "Quantity: " << quantity << endl << endl;
    }

    fileObj.close();

    cout<<"\n\nEnter 1 to return to Medicine Inventory\nEnter 2 to Exit."<<endl;
    int choice;
    cin>>choice;
    if(choice == 1) {
        // Display menu for Medicine Management
    }
    else {
        exit(0);
    }
}

void Medicine::searchMedicineData() {
     string searchID;
    cout << "Enter the ID of the medicine you want to search: ";
    cin >> searchID;

    ifstream fileObj("medicine_records.txt");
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

    cout << "\n\nEnter 1 to return to Medicine Info\nEnter 2 to Exit the program." << endl;
    int c;
    cin >> c;
    if (c == 1) {
        system("cls");
        viewMedicineData();
    } else {
        exit(0);
    }
}

void Medicine::calculateBill() {
    string medicineId;
    int quantity;
    double totalBill = 0.0;

    ifstream orderFile("OrderFile.txt");
    if (!orderFile.is_open()) {
        cout << "Error: Unable to open order file." << endl;
        return;
    }

    while (orderFile >> medicineId >> quantity) {
        ifstream medicineFile("medicine_records.txt");
        bool found = false;

        while (medicineFile >> id >> name >> price >> quantity) {
            if (id == medicineId) {
                found = true;
                totalBill += price * quantity; // Fixed calculation
                break;
            }
        }

        if (!found) {
            cout << "Medicine with ID " << medicineId << " not found in inventory." << endl;
        }

        medicineFile.close();
    }

    orderFile.close();
    cout << "Total Bill in Rupees: " << totalBill << endl;
}

int main() {
    UserLogin user;
    user.getUserInfo();
    while (!user.verifyPassword()) {
        // Continuously prompt for login until correct credentials are provided
    }

    // Display menu options and handle user input
    Medicine medicine;
    int choice = 0;
    while (choice != 8) { // Change to exit option
        cout << "\nMENU" << endl;
        cout << "1. Add Medicine" << endl;
        cout << "2. Delete Medicine" << endl;
        cout << "3. Update Medicine Quantity" << endl;
        cout << "4. View Medicine Inventory" << endl;
        cout << "5. Search Medicine" << endl;
        cout << "6. Order Management" << endl;
        cout << "7. Calculate Bill" << endl;
        cout << "8. Logout / Exit" << endl; // Updated option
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
                medicine.calculateBill();
                break;
            case 8:
                cout << "Logging out..." << endl;
                break;
            default:
                cout << "Invalid choice. Please enter a number between 1 and 8." << endl;
                break;
        }
    }

    return 0;
}
