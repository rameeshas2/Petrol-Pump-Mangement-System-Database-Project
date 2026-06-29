#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <cstdlib> // For system("cls")
using namespace std;

// Forward declaration
class SalesManagement;
void billing(SalesManagement& salesManager);
void getMedicineData();

class UserLogin {
    string userName;
    string password;

public:
    void getUserInfo() {
        cout << "\nEnter your Username: " << endl;
        cin >> userName;
        cout << "\nChoose a password for your system: " << endl;
        cin >> password;
    }

    UserLogin() {}
    ~UserLogin() {}

    string getUserName() {
        return userName;
    }

    string getPassword() {
        return password;
    }

    int verifyPassword() {
	string x;
	cout<<"\nEnter the password for verification:"<<endl;
	cin>>x;

    password = x;

    cout << "Input Password: " << x << endl;
    cout << "Stored Password: " << password << endl;

	if (x==password)
	return 1;
	else 
	return 0;	 	
   }
    
    void passwordProtect(){
    	int veri=verifyPassword();
	
		if(veri==1){
		 	cout << "\nAccess Granted!\nWelcome User: " << getUserName() << endl;
		}
		else {
		cout << right << setw(40) << setfill(' ') << "\nLogin failed. Please try again.." << endl;
		exit(0);
		}
	}
};

// Medicine class definition
class Medicine {
protected:
    // Member variables
    string id;
    string name;
    double price;
    int quantity;

public:
    // Pure virtual functions
    virtual void addMed() = 0;
    virtual void deleteMed() = 0;
    virtual void updateMedQuantity() = 0;
    virtual void viewMed() = 0;
    virtual void searchMed() = 0;
    virtual void placeOrder() = 0;
    virtual void processOrders() = 0;
    // virtual double getTotalSales() = 0;
    // void viewSalesSummary() = 0;
    virtual ~Medicine() {} // Virtual destructor
};

// MedicineInventory class definition
class MedicineInventory : public Medicine {
public:
    // Member functions
    void addMed();
    void deleteMed();
    void updateMedQuantity();
    void viewMed();
    void searchMed();
    void placeOrder();
    void processOrders();
    // double getTotalSales(){}
    // void viewSalesSummary(){}
};

void MedicineInventory::addMed() {
    // Medicine m;
        cout << "Enter ID of medicine: ";
        cin >> id;
        cout << "Enter name of medicine: ";
        cin >> name;
        cout << "Enter price of medicine: ";
        cin >> price;
        cout << "Enter quantity of medicine: ";
        cin >> quantity;
        system("cls");

        fstream fileObj;   
		fileObj.open("medicine.txt",ios::app );
        fileObj.seekp (0, ios::end); // Seek to the end of the file

//id-name-price-quantity
        fileObj<<id<<endl<<name<<endl<<price<<endl<<quantity<<endl;
		// Write medicine information to the file
		fileObj.close();

    cout<<"\n\t\tNew Medicine information added successfully!"<<endl<<endl<<endl;
	cout<<"\n\n\n\nEnter 1 to return to Medicine Info\nEnter 2 to Exit the program."<<endl;
	int c;
	cin>>c;
	if(c==1){
	  system("cls");
	  getMedicineData();
	}	  
	else
	  exit(0);
}

void MedicineInventory::deleteMed() {
    string x;
	cout<<"\nEnter the ID of the Medicine you want to Delete:"<<endl;
	cin>>x;								
    //id-name-price-quantity	
	fstream fileObj("medicine.txt");
	fileObj.seekg(0); //move the read pointer to the beginning of the file,
	
    double price;
	int  quantity, count=0;
	string  id, name;
	while(fileObj>>id>>name>>price>>quantity)
	{
		if(id==x){
		cout<<"\n\n1. ID:"<<id<<endl<<"2. Name:"<<name<<endl<<"3. Price:"<<price<<endl<<"4. Quantity:"<<quantity<<endl<<endl;
		count++;
		break;
		}
	}
	
	fileObj.close();
	if(count==0){
		cout<<"\nNo matching records found!"<<endl;
		cout<<"\n\nEnter 1 to return to Medicine Inventory\nEnter 2 to Exit."<<endl;
	int c;
	cin>>c;
	if(c==1){
	  system("cls");
	  getMedicineData();
	}
	  
	else
	  exit(0);
	}
	cout<<"Are you sure you want to delete this profile?\n1.YES\n2.NO"<<endl;
	int n;
    cin>>n;
	if(n==1){
	fstream file("medicine.txt");
	file.seekg (0, ios::beg); //beginning
	file.seekg(0);
	string line;
    ofstream tempObj;
	tempObj.open("copy.txt");
    tempObj.seekp(0);

    int skip = 0;
    double price;
    int quantity;
	string id, name;
	file.seekg(0);
    file.seekg(0,ios::cur); //setting the pointer to beginning of file
		
//	 if (tempObj.is_open())
// 		 cout << "File successfully open";
//	else
//    	cout << "Error opening file";


    //id-name-price-quantity	
	while(file>>line>>id>>name>>price>>quantity)
	{
		if(line!=x){
			tempObj<<line<<endl<<id<<endl<<name<<endl<<price<<endl<<quantity<<endl;
		}			
	}

  file.close();
  tempObj.close();
  remove("medicine.txt");
  int result;
  char oldname[] ="copy.txt";
  char newname[] ="medicine.txt";
  result= rename( oldname , newname );
  system("cls");
  cout<<"\n\t\tFile successfully deleted"<<endl;
  
}
	cout<<"\n\nEnter 1 to return to Medicine Inventory\nEnter 2 to Exit."<<endl;
	int c;
	cin>>c;
	if(c==1){
	  system("cls");
	  getMedicineData();
	}
	  
	else
	  exit(0);
}

void MedicineInventory::updateMedQuantity() {
    string searchID;
    cout << "Enter the ID of the medicine you want to update: ";
    cin >> searchID;

    ifstream inputFile("medicine.txt");
    if (!inputFile) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    ofstream tempFile("temp.txt");
    if (!tempFile) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    string id, name;
    double price;
    int quantity;
    bool found = false;

    // Search for the medicine by ID
    while (inputFile >> id >> name >> price >> quantity) {
        if (id == searchID) {
            cout << "\nMedicine found:\n";
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "Price: " << price << endl;
            cout << "Current Quantity: " << quantity << endl;

            int newQuantity;
            cout << "Enter new quantity: ";
            cin >> newQuantity;

            // quantity += newQuantity;

            tempFile << id << " " << name << " " << price << " " << newQuantity << endl; // Write updated data to temp file

            found = true;
        } else {
            tempFile << id << " " << name << " " << price << " " << quantity << endl; // Write unchanged data to temp file
        }
    }

    inputFile.close();
    tempFile.close();

    // Replace the original file with the temp file
    remove("medicine.txt");
    rename("temp.txt", "medicine.txt");

    if (!found) {
        cout << "Medicine with ID " << searchID << " not found." << endl;
    }

    int choice;
    cout << "\n\nEnter 1 to return to Medicine Inventory\nEnter 2 to Exit." << endl;
    cin >> choice;

    switch (choice) {
        case 1:
            system("cls");
            getMedicineData();
            break;
        case 2:
            exit(0);
            break;
        default:
            cout << "Invalid choice. Exiting the program" << endl;
            exit(0);
            break;
    }
}

void MedicineInventory::viewMed() {
    ifstream fileObj("medicine.txt");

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
        cout << "\n1. ID: " << id << endl
             << "2. Name: " << name << endl
             << "3. Price: " << price << endl
             << "4. Quantity: " << quantity << endl << endl;
    }

    fileObj.close();

    cout<<"\n\nEnter 1 to return to Medicine Inventory\nEnter 2 to Exit."<<endl;
    int c;
    cin>>c;
    if(c==1){
      system("cls");
      getMedicineData();
    }
    else
      exit(0);
}

void MedicineInventory::searchMed() {
   string searchID;
    cout << "Enter the ID of the medicine you want to search: ";
    cin >> searchID;

    fstream fileObj;
    fileObj.open("medicine.txt");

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
        else{
            cout<<"No medicine data is entered yet!"<<endl;
        }
    }

    fileObj.close();

    if (!found) {
        cout << "Medicine with ID " << searchID << " not found." << endl;
    }

    cout<<"\n\n\n\nEnter 1 to return to Medicine Info\nEnter 2 to Exit the program."<<endl;
	int c;
	cin>>c;
	if(c==1){
	  system("cls");
	  getMedicineData();
	}	  
	else
	  exit(0);
}

void MedicineInventory::placeOrder() {
    cout << "Enter medicine ID: ";
        cin >> id;
        cout << "Enter quantity: ";
        cin >> quantity;

        ofstream orderFile("orders.txt", ios::app);
        if (orderFile.is_open()) {
            orderFile << id << " " << quantity << endl;
            orderFile.close();
            cout << "Order placed successfully!" << endl;
        } else {
            cout << "Error: Unable to place order." << endl;
        }
}

void MedicineInventory::processOrders() {
    ifstream orderFile("orders.txt");
        if (orderFile.is_open()) {
            string medicineId;
            int quantity;
            while (orderFile >> medicineId >> quantity) {
                cout << "Processing order for medicine ID: " << medicineId << ", Quantity: " << quantity << endl;
            }
            orderFile.close();
            ofstream clearFile("orders.txt", ios::out | ios::trunc);
            clearFile.close();
            cout << "Orders processed successfully!" << endl;
        } else {
            cout << "No pending orders." << endl;
        }
    }
// SalesManagement class definition
class SalesManagement {
private:

public:
    int totalQuantitySold;
    double totalSales;
    // Member functions
    SalesManagement() : totalQuantitySold(0), totalSales(0.0) {}
    void addSaleRecord(int quantity, double totalPrice);
    double getTotalSalesS() ;
    void placeOrder();
    void processOrders();
    // void viewSalesSummaryS() ;


};

void SalesManagement::addSaleRecord(int quantity, double totalPrice) {
    ofstream salesFile("sales_records.txt", ios::app);
    if (salesFile) {
        salesFile << "Quantity: " << quantity << ", Total Price: " << totalPrice << endl;
        cout << "Sale record added successfully!" << endl;
    } else {
        cout << "Error: Unable to add sale record." << endl;
    }
    salesFile.close();
}

double SalesManagement::getTotalSalesS() {
        ifstream salesFile("sales_records.txt");
    if (!salesFile.is_open()) {
        cout << "Error: Unable to open sales records file." << endl;
        return 0.0;
    }

    double totalSales = 0.0;
    double price;
    while (salesFile >> price) {
        totalSales += price;
    }
    salesFile.close();

    return totalSales;
    //  return 0.0; 
}

void SalesManagement::placeOrder() {
    string medicineId;
    int quantity;
    cout << "Enter medicine ID: ";
    cin >> medicineId;
    cout << "Enter quantity: ";
    cin >> quantity;

    ofstream orderFile("orders.txt", ios::app);
    if (orderFile) {
        orderFile << "Medicine ID: " << medicineId << ", Quantity: " << quantity << endl;
        cout << "Order placed successfully!" << endl;
    } else {
        cout << "Error: Unable to place order." << endl;
    }
    orderFile.close();
}

void SalesManagement::processOrders() {
    ifstream orderFile("orders.txt");
    if (orderFile) {
        string medicineId;
        int quantity;
        while (orderFile >> medicineId >> quantity) {
            cout << "Processing order for medicine ID: " << medicineId << ", Quantity: " << quantity << endl;
            // Add your processing logic here
        }
        orderFile.close();
        ofstream clearFile("orders.txt", ios::out | ios::trunc);
        clearFile.close();
        cout << "Orders processed successfully!" << endl;
    } else {
        cout << "No pending orders." << endl;
    }
}

// Billing class definition

// OrderManager class definition
class OrderManager {
public:
    // Member functions
    void placeOrder(Medicine& medicine);
    void processOrders(Medicine& medicine);
};

void OrderManager::placeOrder(Medicine& medicine) {
    medicine.placeOrder();
}

void OrderManager::processOrders(Medicine& medicine) {
    medicine.processOrders();
}

class Billing : public Medicine {
private:

public:
    double total;
    string medicineId;
    int quantity;
    // Member functions
    Billing() {}
    void generateBill();
    void calculateTotal(double price);
    void displayBill();

    void addMed() {}
    void deleteMed() {}
    void updateMedQuantity() {}
    void viewMed() {}
    void searchMed() {}
    void placeOrder() {}
    void processOrders() {}
    // double getTotalSales() { return 0.0; }
    // void viewSalesSummary() {}
};

void Billing::generateBill() {
        cout << "Enter medicine ID: ";
        cin >> medicineId;
        cout << "Enter quantity: ";
        cin >> quantity;
}

void Billing::calculateTotal(double price) {
    total = quantity * price;
    cout<<"Total amount: Rs. "<<total<<endl;

}

void Billing::displayBill() {
        cout << "\nBilling Details:" << endl;
        cout << "Medicine ID: " << medicineId << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Total Amount: Rs." << fixed << setprecision(2) << total << endl;
} 


void billing(SalesManagement& salesManager) {
    Billing bill;
    string id, name;
    double price;
    int quantity;

    cout << "Enter the details for billing:" << endl;
    bill.generateBill();

    ifstream fileObj("medicine.txt");

    if (!fileObj.is_open()) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    bool found = false;

    while (fileObj >> id >> name >> price >> quantity) {
        if (id == bill.medicineId) { 
            bill.calculateTotal(price);
            bill.displayBill();
            salesManager.addSaleRecord(quantity, bill.total); 
            // salesManager.viewSalesSummaryS();
            found = true;
            break;
        }
    }

    fileObj.close();

    if (!found) {
        cout << "Medicine with ID " << bill.medicineId << " not found." << endl;
    }

    cout << "\n\nEnter 1 to return to Medicine Info\nEnter 2 to Exit the program." << endl;
    int c;
    cin >> c;
    if (c == 1) {
        system("cls");
        getMedicineData(); 
    } 
    else {
        exit(0);
    }
}


// double MedicineInventory::getTotalSales() {
//     // Implementation for getting total sales
//     return 0.0;
// }

// void MedicineInventory::viewSalesSummary() {
//     //  cout << "\nSales Summary:\n";
//     //     cout << "-----------------------------------\n";
//     //     cout << "Total Quantity Sold: " << totalQuantitySold << endl;
//     //     cout << "Total Sales: Rs. " << totalSales << endl;
// }




// Main function
int main() {
    UserLogin u1;
    u1.getUserInfo();
    u1.passwordProtect();
    system("cls");

    SalesManagement salesManager;
    MedicineInventory medicineInventory;
    int choice;

    system("cls");
    do {
        cout << "\n                         MAIN MENU" << endl;
        cout << "			1. Medicine Management" << endl;
        cout << "			2. Order Management" << endl;
        cout << "			3. Billing" << endl;
        cout << "			4. Exit" << endl;
        cout << "Enter the number corresponding to your choice: ";
        cin >> choice;

        system("cls");

        switch (choice) {
            case 1:
                // Medicine management options
                system("cls");
                getMedicineData();
                break;
            case 2:
                // Order management options
                int orderChoice;
                OrderManager orderManager;
                cout << "\n                         Order Management" << endl;
                cout << "			1. Place Order" << endl;
                cout << "			2. Process Orders" << endl;
                cout << "Enter the number corresponding to your choice: ";
                cin >> orderChoice;
                system("cls");
                switch (orderChoice) {
                    case 1:
                        system("cls");
                        orderManager.placeOrder(medicineInventory);
                        break;
                    case 2:
                        system("cls");
                        orderManager.processOrders(medicineInventory);
                        break; 
                    default:
                        cout << "Invalid choice!" << endl;
                        break;
                }
                break;
            case 3:
                // Billing functionality
                system("cls");
                billing(salesManager); // Pass the SalesManager object
                break;
                break;
            case 4:
                cout << "Exiting the program" << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
                break;
        }
    } while (choice != 4); 

    return 0;
}


void getMedicineData() {
    SalesManagement salesManager;
    MedicineInventory medInv;
    int choice_med;
    cout << "\n                         " << "WELCOME TO MEDICINE INVENTORY" << endl << endl;
    cout << "			" << "1. Add Medicine" << endl;
    cout << "			" << "2. Delete Medicine" << endl;
    cout << "			" << "3. Update Medicine Quantity" << endl;
    cout << "			" << "4. View Medicine Inventory" << endl;
    cout << "			" << "5. Search Medicine" << endl;
    cout << "			" << "6. Billing" << endl;
    cout << "			" << "7. Return to Main Menu" << endl;
    cout << "			" << "8. Exit" << endl;
    cout << right << setw(80) << setfill('-') << "----------" << endl;

    cout << right << setw(60) << setfill(' ') << "\nEnter the number corresponding to your choice:" << endl << endl;
    cin >> choice_med;
    system("cls");
    switch (choice_med) {
    //addMed()
    case 1: {
        UserLogin u1;
        u1.passwordProtect();
        system("cls");
        medInv.addMed();
        break;
    }
    //deleteMed()
    case 2: {
        UserLogin u1;
        u1.passwordProtect();
        system("cls");
        medInv.deleteMed();
        break;
    }
    //updateMed()
    case 3: {
        UserLogin u1;
        u1.passwordProtect();
        system("cls");
        medInv.updateMedQuantity();
        break;
    }
    //viewMeds()
    case 4: {
        UserLogin u1;
        u1.passwordProtect();
        system("cls");
        medInv.viewMed();
        break;
    }
    //searchMed()        
    case 5: {
        UserLogin u1;
        u1.passwordProtect();
        system("cls");
        medInv.searchMed();
        break;
    }
    //billing()        
    case 6: {
        UserLogin u1;
        u1.passwordProtect();
        system("cls");
        billing(salesManager);
        break;
    }
    // Return to Main Menu
    case 7: {
        // No need to do anything, just return to the main function
        break;
    }
    //exit    
    case 8: {
        exit(0);
        break;
    }
    }
}