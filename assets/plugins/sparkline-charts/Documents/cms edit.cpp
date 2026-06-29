#include<iostream>
#include<fstream>
#include<string.h>
#include<cstdlib> // Include cstdlib for exit()

using namespace std;

ofstream fout;
ifstream fin;
fstream file;

class password {
public:
    string pass;

    void getPassword() {
        cout << "\t\t\t\t" << string(55, '-') << endl;
        cout << "\t\t\t\t" << "\t\t CLOTHING MANAGEMENT SYSTEM" << endl;
        cout << "\t\t\t\t" << string(55, '-') << endl;
        cout << "\t\t\t\t Choose a password for your system: ";
        cin >> pass;
        cout << endl;
    }

    int verifyPassword() {
        string x;
        cout << "\t\t\t\t Enter the password for verification: ";
        cin >> x;

        return (x == pass) ? 1 : 0;
    }

    void passwordProtect() {
        int veri = verifyPassword();

        if (veri == 1) {
            cout << "\n\t\t\t\t\t\t 'Access Granted!'" << endl;
        } else {
            cout << "\n\t\t\t\t\t\t Access Denied!\n\n\t\t\t\t\t\t System will shut down\n\n\t\t\t\t\t\t Please come back again." << endl;
            cout << "\t\t\t\t" << string(55, '-') << endl;
            exit(0);
        }
    }
};

class Delivery {
private:
    char deliveryAddress[100];
    bool isDelivered;

public:
	// Constructor: Initializes isDelivered to false when an object is created
    Delivery() : isDelivered(false) {}

    // Getter for delivery address
    const char* getDeliveryAddress() const {
        return deliveryAddress;
    }

    // Setter for delivery address
    void setDeliveryAddress(const char* address) {
        strncpy(deliveryAddress, address, sizeof(deliveryAddress) - 1);
        deliveryAddress[sizeof(deliveryAddress) - 1] = '\0';
    }

    // Getter for delivery status
    bool getIsDelivered() const {
        return isDelivered;
    }

    // Setter for delivery status
    void setIsDelivered(bool delivered) {
        isDelivered = delivered;
    }
};

class Payment {
public:
    enum PaymentMethod {
        CASH_ON_DELIVERY,
        CARD_PAYMENT
    };

    static const char* getPaymentMethodString(PaymentMethod method) {
        switch (method) {
            case CASH_ON_DELIVERY:
                return "Cash on Delivery";
            case CARD_PAYMENT:
                return "Payment by Card";
            default:
                return "Unknown Payment Method";
        }
    }
};

class ClothesInfo {
private:
    int quantity;
    long long price;
    char size[50];
    char name[50], colour[50];
    Delivery deliveryInfo;
     Payment::PaymentMethod paymentMethod;

public:
    // Getter and setter for quantity
    int getQuantity() const { return quantity; }
    void setQuantity(int q) { quantity = q; }

    // Function to add clothing details
    void add();

    // Function to view all clothes
    void viewAllClothes();

    // Function to find a specific clothing item
    void find(char *);

    // Function to remove a clothing item
    void remove(char *);

    // Function to update clothing details
    void update(char *);
    
    // Function to buy clothes
    void buy();
     long long getTotalPrice();
     
     // Function to initiate the delivery process
    void initiateDelivery(const char* address);

    // Function to check delivery status
    void checkDeliveryStatus();
    
    void removeAllClothes();
    
    // Function to set the payment method
    void setPaymentMethod(Payment::PaymentMethod method);

    // Function to get the payment method
    Payment::PaymentMethod getPaymentMethod() const;

    // Function to process payment
    void processPayment();
}cloth;

void ClothesInfo::initiateDelivery(const char* address) {
    deliveryInfo.setDeliveryAddress(address);
    deliveryInfo.setIsDelivered(true);
    cout << "\nDelivery initiated to: " << deliveryInfo.getDeliveryAddress() << endl;
}

void ClothesInfo::checkDeliveryStatus() {
    if (deliveryInfo.getIsDelivered()) {
        cout << "\nClothing has been delivered to: " << deliveryInfo.getDeliveryAddress() << endl;
    } else {
        cout << "\nClothing is yet to be delivered." << endl;
    }
}

// Implementation of member functions

void ClothesInfo::add() {
    cout << "\t\t\t\t Enter the details of the clothing you want to add:\n";
    cout << "\t\t\t\t Name: ";
    cin >> name;
    cout << "\t\t\t\t Size(XS/S/M/L/XL/XXL): ";
    cin >> size;
    cout << "\t\t\t\t Colour: ";
    cin >> colour;
    cout << "\t\t\t\t Quantity: ";
    cin >> quantity;
    cout << "\t\t\t\t Price(in Rupees): ";
    cin >> price;

    fout.open("CLOTH.dat", ios::app);
    fout.write((char *)this, sizeof(*this));
    fout.close();

    cout << "\t\t\t\t Clothing added successfully!\n";
}

void ClothesInfo::viewAllClothes() {
    fin.open("CLOTH.dat", ios::in);
    if (!fin) {
        cout << "File Not Found!!!\n";
        return;
    }

    cout << "Name                      Size                    Colour                  Quantity               Price(in rupees)\n";
    cout << "--------------------------------------------------------------------------------------------------------------------\n";

    fin.read((char *)this, sizeof(*this));

    while (!fin.eof()) {
        cout << name;

        int k = strlen(name);
        int n = k - 5;
        for (int i = 0; i < 22 - n; i++) {
            cout << " ";
        }

        cout << size;
        k = strlen(size);
        n = k - 5;
        for (int i = 0; i < 18 - n; i++) {
            cout << " ";
        }

        cout << colour;
        k = strlen(colour);
        n = k - 5;
        for (int i = 0; i < 21 - n; i++) {
            cout << " ";
        }

        cout << quantity;

        int j = 0;
        int tempQuantity = quantity;
        while (tempQuantity > 0) {
            int r = tempQuantity % 10;
            j++;
            tempQuantity = tempQuantity / 10;
        }

        if (j > 3) {
            n = j - 5;
        } else {
            n = 5 - j;
        }

        for (int i = 0; i < 27 - n; i++) {
            cout << " ";
        }

        cout << price << endl;

        fin.read((char *)this, sizeof(*this));
    }

    fin.close();
}

void ClothesInfo::find(char *t) {
    fin.open("CLOTH.dat", ios::in);
    if (!fin) {
        cout << "\t\t\t\t File Not Found!!!\n";
        return;
    }

    int counter = 0;
    fin.read((char *)this, sizeof(*this));

    while (!fin.eof()) {
        if (!strcmp(t, name)) {
            counter++;
            cout << "Name:" << name << "            Size:" << size << "            Colour:" << colour << "            Quantity:" << quantity << "            Price(in Php):" << price << endl;
        }

        fin.read((char *)this, sizeof(*this));
    }

    if (counter == 0) {
        cout << "\t\t\t\t Record not found!\n";
    }

    fin.close();
}

//void ClothesInfo::remove(const char* t) {
//    int counter = 0;
//
//    // Use more descriptive variable names
//    ofstream outputFile("NEWCLOTH.dat", ios::out);
//    ifstream inputFile("CLOTH.dat", ios::in);
//
//    if (!inputFile) {
//        cout << "\t\t\t\t File Not Found!!!" << endl;
//        return;
//    }
//
//    // Read the first record
//    inputFile.read(reinterpret_cast<char*>(this), sizeof(*this));
//
//    while (!inputFile.eof()) {
//        // Use strncmp to compare only the specified number of characters
//        if (strncmp(t, name, sizeof(name)) != 0) {
//            outputFile.write(reinterpret_cast<char*>(this), sizeof(*this));
//        } else {
//            counter++;
//        }
//
//        // Read the next record
//        inputFile.read(reinterpret_cast<char*>(this), sizeof(*this));
//    }
//
//    inputFile.close();
//    outputFile.close();
//
//    if (counter == 0) {
//        cout << "\t\t\t\t Record not found!" << endl;
//    } else {
//        cout << "\t\t\t\t Clothing successfully removed!" << endl;
//
//        // Remove the original file and rename the new one
//        remove("CLOTH.dat");
//        rename("NEWCLOTH.dat", "CLOTH.dat");
//    }
//}


void ClothesInfo::update(char *t) {
    cout << "\t\t\t\t Change the details of clothing:\n";

    int counter = 0;
    file.open("CLOTH.dat", ios::in | ios::out | ios::ate);

    if (!file) {
        cout << "\t\t\t\t File Not Found!!!\n";
        return;
    }

    file.seekg(0);
    file.read((char *)this, sizeof(*this));

    while (!file.eof()) {
        if (!strcmp(t, name)) {
            counter++;
            cout << "\t\t\t\t Name:";
            cin >> name;
            cout << "\t\t\t\t Size(XS/S/M/L/XL/XXL):";
            cin >> size;
            cout << "\t\t\t\t Colour:";
            cin >> colour;
            cout << "\t\t\t\t Quantity:";
            cin >> quantity;
            cout << "\t\t\t\t Price:";
            cin >> price;

            file.seekp(file.tellp() - sizeof(*this));
            file.write((char *)this, sizeof(*this));
        }

        file.read((char *)this, sizeof(*this));
    }

    if (counter == 0) {
        cout << "\t\t\t\t Record not found!\n";
    } else {
        cout << "\t\t\t\t Clothing successfully updated!\n";
    }

    file.close();
}

void ClothesInfo::buy() {
    char itemName[50];
    int quantityToBuy;

    cout << "\t\t\t\t Enter the name of the clothing you want to buy: ";
    cin >> itemName;

    cout << "\t\t\t\t Enter the quantity to buy: ";
    cin >> quantityToBuy;

    fin.open("CLOTH.dat", ios::in | ios::out);
    fout.open("TEMP.dat", ios::out | ios::app);

    fin.read((char *)this, sizeof(*this));

    while (!fin.eof()) {
        if (strcmp(itemName, name) == 0) {
            if (quantityToBuy > quantity) {
                cout << "\t\t\t\t Insufficient quantity available.\n";
                fin.close();
                fout.close();
                remove("TEMP.dat");
                return;
            }

            // Update available quantity after the purchase
            quantity -= quantityToBuy;
        }

        // Write the clothing info to the temporary file
        fout.write((char *)this, sizeof(*this));

        fin.read((char *)this, sizeof(*this));
    }

    fin.close();
    fout.close();

    // Replace the original file with the temporary file
    remove("CLOTH.dat");
    rename("TEMP.dat", "CLOTH.dat");

    cout << "\t\t\t\t Purchase successful!\n";
}

long long ClothesInfo::getTotalPrice() {
    fin.open("CLOTH.dat", ios::in);

    if (!fin) {
        cout << "File Not Found!!!\n";
        return 0; // Return 0 if the file is not found
    }

    long long totalPrice = 0;

    fin.read((char *)this, sizeof(*this));

    while (!fin.eof()) {
        totalPrice += price;
        fin.read((char *)this, sizeof(*this));
    }

    fin.close();

    return totalPrice;
}

void ClothesInfo::removeAllClothes() {
    char confirmation;
    
    cout << "\n\t\t\t\tAre you sure you want to remove all clothing items? (y/n): ";
    cin >> confirmation;

    if (confirmation == 'y' || confirmation == 'Y') {
        fout.open("CLOTH.dat", ios::out | ios::trunc);
        fout.close();

        cout << "\n\t\t\t\t All clothing items successfully removed.\n";
    } else {
        cout << "\n\t\t\t\t Removal of clothing items canceled.\n";
    }
}

void ClothesInfo::setPaymentMethod(Payment::PaymentMethod method) {
    paymentMethod = method;
}

Payment::PaymentMethod ClothesInfo::getPaymentMethod() const {
    return paymentMethod;
}

void ClothesInfo::processPayment() {
    cout << "\n\t\t\t\t Payment Details:\n";
    cout << "\t\t\t\t Payment Method: " << Payment::getPaymentMethodString(paymentMethod) << endl;

    if (paymentMethod == Payment::CASH_ON_DELIVERY) {
        cout << "\t\t\t\t Please pay in cash upon delivery.\n";
    } else if (paymentMethod == Payment::CARD_PAYMENT) {
        // Implement card payment processing logic here
        cout << "\t\t\t\t Please enter your card details for payment.\n";
        // Additional logic for card payment can be added
    }

    cout << "\t\t\t\t Payment processed successfully.\n";
}


// Main function
int main() {
	password p;
    p.getPassword();
    p.passwordProtect();
	ClothesInfo cloth;
    

    // Main loop
    while (true) {
        system("cls");
        cout << "\t\t\t\t ===================================================\n";
        cout << "\n\t\t\t\t    WELCOME TO RMS CLOTHING MANAGEMENT SYSTEM\n";
        cout << "\t\t\t\t ===================================================\n";
        cout << "\n\n\n";
        cout << "\t\t\t\t\t\t 1. View All Clothes\n";
        cout << "\t\t\t\t\t\t 2. Add Clothing\n";
 //       cout << "\t\t\t\t\t\t 3. Edit Clothing\n";
//        cout << "\t\t\t\t\t\t 3. Remove Clothing\n";
        cout << "\t\t\t\t\t\t 3. Find Clothing\n";
        cout << "\t\t\t\t\t\t 4. Buy Clothes\n";
        cout << "\t\t\t\t\t\t 5. Total Price\n";
        cout << "\t\t\t\t\t\t 6. Remove all clothings\n";
        cout << "\t\t\t\t\t\t 7. Initiate delivery\n";
        cout << "\t\t\t\t\t\t 8. Delivery Status\n";
        cout << "\t\t\t\t\t\t 9. Set Payment Method\n";
        cout << "\t\t\t\t\t\t 10. Delivery Status\n";
        cout << "\t\t\t\t\t\t 11. Exit\n";
        cout << "\t\t\t\t\t\t Please Enter Required Option: ";

        int choice;
        cin >> choice;

        switch (choice) {
            case 1:
                system("cls");
                cout << "\t\t\t\t ===================================================\n";
                cout << "\t\t\t\t                   ALL CLOTHES\n";
                cout << "\t\t\t\t ===================================================\n";
                cout << "\n\n\n\n";
                cloth.viewAllClothes();
                system("pause");
                break;

            case 2:
                system("cls");
                char m;
                cout << "\t\t\t\t===================================================\n";
                cout << "\t\t\t\t                   ADD CLOTHING\n";
                cout << "\t\t\t\t ===================================================\n";
                cout << "\n\n\n\n";
                cloth.add();
                cout<<endl;
                cout << "\t\t\t\t\t\t Do you want to add more clothing? (y/n): ";
                cin >> m;
                if (!(m == 'Y' || m == 'y')) {
                    break;
                }
                break;

//            case 3:
//                system("cls");
//                char b[50], z;
//                cout << "\t\t\t\t ===================================================\n";
//                cout << "\t\t\t\t                   EDIT CLOTHING\n";
//                cout << "\t\t\t\t ===================================================\n";
//                cout << "\n\n\n\n";
//                cout << "\t\t\t\t Name of the clothing you want to edit: ";
//                cin >> b;
//                cloth.update(b);
//                cout<<endl;
//                cout << "\t\t\t\t Do you want to edit more clothing? (y/n): ";
//                cin >> z;
//                if (!(z == 'Y' || z == 'y')) {
//                    break;
//                }
//                break;
//
//            case 4:
//                system("cls");
//                char namme[50], l;
//                cout << "\t\t\t\t ===================================================\n";
//                cout << "\t\t\t\t                   REMOVE CLOTHING\n";
//                cout << "\t\t\t\t ===================================================\n";
//                cout << "\n\n\n\n";
//                cout << "\t\t\t\t Name of the clothing you want to remove: ";
//                cin >> namme;
//                cloth.remove(namme);
//                cout<<endl;
//                cout << "\t\t\t\t Do you want to remove more clothing? (y/n): ";
//                cin >> l;
//                if (!(l == 'Y' || l == 'y')) {
//                    break;
//                }
//                break;

            case 3:
                system("cls");
                char namee[50], r;
                cout << "\t\t\t\t ===================================================\n";
                cout << "\t\t\t\t                   FIND CLOTHING\n";
                cout << "\t\t\t\t ===================================================\n";
                cout << "\n\n\n\n";
                cout << "\t\t\t\t Name of the clothing you want to find: ";
                cin >> namee;
                cloth.find(namee);
                cout<<endl;
                cout << "\t\t\t\t Do you want to find more clothing? (y/n): ";
                cin >> r;
                if (!(r == 'Y' || r == 'y')) {
                    break;
                }
                break;

            case 4:
                system("cls");
                cout << "\t\t\t\t ===================================================\n";
                cout << "\t\t\t\t                  BUY CLOTHING\n";
                cout << "\t\t\t\t ===================================================\n";
                cout << "\n\n\n\n";
                cloth.buy();
                system("pause");
                break;

            case 5:
                system("cls");
                cout << "\t\t\t\t===================================================\n";
                cout << "\t\t\t\t            TOTAL PRICE OF ALL CLOTHES\n";
                cout << "\t\t\t\t===================================================\n";
                cout << "\n\n\n\n";
                cout << "Total Price: " << cloth.getTotalPrice() << " rupees\n";
                system("pause");
                break;
			 case 6:
                system("cls");
                cout << "\t\t\t\t===================================================\n";
                cout << "\t\t\t\t         REMOVE ALL CLOTHING ITEMS\n";
                cout << "\t\t\t\t===================================================\n";
                cout << "\n\n\n\n";
                cloth.removeAllClothes();
                system("pause");
                break;
             case 7:
                system("cls");
                cout << "\t\t\t\t===================================================\n";
                cout << "\t\t\t\t            INITIATE DELIVERY\n";
                cout << "\t\t\t\t===================================================\n";
                cout << "\n\n\n\n";
                char address[100];
                cout << "\t\t\t\t Enter delivery address: ";
                cin.ignore(); // Clear the input buffer
                cin.getline(address, sizeof(address));
                cloth.initiateDelivery(address);
                system("pause");
                break;	    
			case 8: // New case for removing all clothing items
                system("cls");
                cout << "\t\t\t\t===================================================\n";
                cout << "\t\t\t\t           CHECK DELIVERY STATUS\n";
                cout << "\t\t\t\t===================================================\n";
                cout << "\n\n\n\n";
                cloth.checkDeliveryStatus();
                system("pause");
                break;
            case 9:
                system("cls");
                cout << "\t\t\t\t===================================================\n";
                cout << "\t\t\t\t           SET PAYMENT METHOD\n";
                cout << "\t\t\t\t===================================================\n";
                cout << "\n\n\n\n";
                int paymentChoice;
                cout << "\t\t\t\t\t Select Payment Method:\n";
                cout << "\t\t\t\t\t   1. Cash on Delivery\n";
                cout << "\t\t\t\t\t   2. Payment by Card\n";
                cout << "Enter your choice: ";
                cin >> paymentChoice;

                switch (paymentChoice) {
                    case 1:
                        cloth.setPaymentMethod(Payment::CASH_ON_DELIVERY);
                        break;
                    case 2:
                        cloth.setPaymentMethod(Payment::CARD_PAYMENT);
                        break;
                    default:
                        cout << "\t\t\t\t Invalid choice. Defaulting to Cash on Delivery.\n";
                        cloth.setPaymentMethod(Payment::CASH_ON_DELIVERY);
                        break;
                }

                cout << "\t\t\t\t\tPayment method set successfully.\n";
                system("pause");
                break;
            case 10:
                system("cls");
                cout << "\t\t\t\t===================================================\n";
                cout << "\t\t\t\t           PROCESS PAYMENT\n";
                cout << "\t\t\t\t===================================================\n";
                cout << "\n\n\n\n";
                cloth.processPayment();
                system("pause");
                break;
			case 11:
                system("cls");
                cout << "\n\n\n\t\t\t\t Are You Sure, You Want To EXIT (y/n)? ";
                char yn;
                cin >> yn;
                if (yn == 'Y' || yn == 'y') {
                    system("cls");
                    cout << "\n\n\n\n\n\n\n\n";
                    cout << "\t\t\t\t ******************************* THANKS *******************************";
                    cout<<endl;
					system("pause");
                    exit(0);
                }
                break;

            default:
                cout << "\nWrong Choice. Please Retry!!!\n";
                system("pause");
                break;
        }
    }

    return 0;
}

