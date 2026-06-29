#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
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

    string getUserName() {
        return userName;
    }

    string getPassword() {
        return password;
    }
};

class Medicine {
    string id;
    string name;
    double price;
    int quantity;

public:
    Medicine() {}

    friend void getMed();

    string getId() {
        return id;
    }

    string getName() {
        return name;
    }

    int getQuantity() {
        return quantity;
    }

    double getPrice(){
        return price;
    }

    void displayMed() {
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

void getMed() {
    Medicine m;
        cout << "Enter ID of medicine: ";
        cin >> m.id;
        cout << "Enter name of medicine: ";
        cin >> m.name;
        cout << "Enter price of medicine: ";
        cin >> m.price;
        cout << "Enter quantity of medicine: ";
        cin >> m.quantity;
        system("cls");

        fstream fileObj;   
		fileObj.open("medicine.txt",ios::app );
        fileObj.seekp (0, ios::end); // Seek to the end of the file

        fileObj<<m.id<<endl<<m.name<<endl<<m.price<<endl<<m.quantity<<endl;
		// Write doctor information to the file
		fileObj.close();
    }

// class InventoryManagement {


// public:
//     void addMedicine(Medicine& m) {
        
//     }

//     void deleteMedicine() {
//         string medicineId;
//         cout << "Enter medicine ID to delete it: ";
//         cin >> medicineId;
//         for (int i = 0; i < currentSize; i++) {
//             if (medicineList[i].getId() == medicineId) {
//                 for (int j = i; j < currentSize - 1; j++) {
//                     medicineList[j] = medicineList[j + 1];
//                 }
//                 currentSize--;
//                 cout << "Medicine deleted successfully." << endl;
//                 return;
//             }
//         }
//         cout << "Medicine not found." << endl;
//     }

//     void updateMedicine() {
//         string medicineId;
//         cout << "Enter medicine ID to update: ";
//         cin >> medicineId;
//         for (int i = 0; i < currentSize; i++) {
//             if (medicineList[i].getId() == medicineId) {
//                 medicineList[i].updateQuantity();
//                 cout << "Medicine updated successfully." << endl;
//                 return;
//             }
//         }
//         cout << "Medicine not found." << endl;
//     }

//     void viewMedicine() const {
//         cout << "Medicine Inventory:" << endl;
//         for (int i = 0; i < currentSize; ++i) {
//             cout << "Medicine ID: " << medicineList[i].getId() << "\nName: " << medicineList[i].getName() << "\nQuantity: " << medicineList[i].getQuantity() << "\nPrice: " << medicineList[i].getPrice() << endl;
//         }
//     }

//     void searchMedicine() {
//         string medicineId;
//         cout << "Enter medicine ID to search: ";
//         cin >> medicineId;
//         for (int i = 0; i < currentSize; ++i) {
//             if (medicineList[i].getId().compare(medicineId) == 0) { //compare is used because == don't work for strings
//                 cout << "Medicine Found:" << endl;
//                 medicineList[i].displayMed();
//                 return;
//             }
//         }
//         cout << "Medicine with ID " << medicineId << " not found." << endl;
//     }
// }; 


// void displayMenu() {
//     // Display menu options
//     cout << "\n\t\t------ Inventory Management System ------" << endl;
//     cout << "\t\t\t1. Add Medicine" << endl;
//     cout << "\t\t\t2. Delete Medicine" << endl;
//     cout << "\t\t\t3. Update Medicine Quantity" << endl;
//     cout << "\t\t\t4. View Medicine Inventory" << endl;
//     cout << "\t\t\t5. Search Medicine" << endl;
//     cout << "\t\t\t6. Exit" << endl;
//     cout << "Enter your choice: ";
// }


int main() {
    UserLogin u1;
    cout<<endl;
    cout << "Enter password for verification:" << endl;
    string inputPassword;
    cin >> inputPassword;
    if (u1.getPassword() != inputPassword) {
        cout << right << setw(40) << setfill(' ') << "\nLogin failed. Please try again.." << endl;
        return 1;
    }
    cout << "\nAccess Granted!\nWelcome User: " << u1.getUserName() << endl;
    cout<<endl;

    // Medicine m;
    // cout<<endl;
    // m.getMed();
    // cout<<endl<<"\t Displaying Medicines Info"<<endl<<endl;
    // m.displayMed();
    // cout<<endl;

    // InventoryManagement inventory;
    // int choice;

    // do {
    //     displayMenu();
    //     cin>>choice;
    //     switch (choice) {
    //         case 1: {
    //             Medicine newMedicine;
    //             inventory.addMedicine(newMedicine);
    //             break;
    //         }
    //         case 2:
    //             inventory.deleteMedicine();
    //             break;
    //         case 3:
    //             inventory.updateMedicine();
    //             break;
    //         case 4:
    //             inventory.viewMedicine();
    //             break;
    //         case 5:
    //             inventory.searchMedicine();
    //             break;
    //         case 6:
    //             cout << "Exiting program..." << endl;
    //             break;
    //         default:
    //             cout << "Invalid choice! Please enter again." << endl;
    //     }
    // } while (choice != 6);

    return 0;
}
