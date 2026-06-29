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

class ClothesInfo {
private:
    int quantity;
    long long price;
    char size[50];
    char name[50], colour[50];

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
};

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

void ClothesInfo::remove(char *t) {
    int counter = 0;
    fout.open("NEWCLOTH.dat", ios::out);
    fin.open("CLOTH.dat", ios::in);

    if (!fin) {
        cout << "\t\t\t\t File Not Found!!!\n";
        return;
    }

    fin.read((char *)this, sizeof(*this));

    while (!fin.eof()) {
        if (strcmp(t, name)) {
            fout.write((char *)this, sizeof(*this));
        } else {
            counter++;
        }

        fin.read((char *)this, sizeof(*this));
    }

    if (counter == 0) {
        cout << "Record not found!\n";
    } else {
        cout << "\t\t\t\t Clothing successfully removed!\n";
    }

    fin.close();
    fout.close();

    remove("CLOTH.dat");
    rename("NEWCLOTH.dat", "CLOTH.dat");
}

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
        cout << "\t\t\t\t\t\t 3. Edit Clothing\n";
        cout << "\t\t\t\t\t\t 4. Remove Clothing\n";
        cout << "\t\t\t\t\t\t 5. Find Clothing\n";
        cout << "\t\t\t\t\t\t 6. Buy Clothes\n";
        cout << "\t\t\t\t\t\t 7. Exit\n";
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
                cout << "\t\t\t\t\t\t Do you want to add more clothing? (y/n): ";
                cin >> m;
                if (!(m == 'Y' || m == 'y')) {
                    break;
                }
                break;

            case 3:
                system("cls");
                char b[50], z;
                cout << "\t\t\t\t ===================================================\n";
                cout << "\t\t\t\t                   EDIT CLOTHING\n";
                cout << "\t\t\t\t ===================================================\n";
                cout << "\n\n\n\n";
                cout << "\t\t\t\t Name of the clothing you want to edit: ";
                cin >> b;
                cloth.update(b);
                cout << "\t\t\t\t Do you want to edit more clothing? (y/n): ";
                cin >> z;
                if (!(z == 'Y' || z == 'y')) {
                    break;
                }
                break;

            case 4:
                system("cls");
                char namme[50], l;
                cout << "\t\t\t\t ===================================================\n";
                cout << "\t\t\t\t                   REMOVE CLOTHING\n";
                cout << "\t\t\t\t ===================================================\n";
                cout << "\n\n\n\n";
                cout << "\t\t\t\t Name of the clothing you want to remove: ";
                cin >> namme;
                cloth.remove(namme);
                cout << "\t\t\t\t Do you want to remove more clothing? (y/n): ";
                cin >> l;
                if (!(l == 'Y' || l == 'y')) {
                    break;
                }
                break;

            case 5:
                system("cls");
                char namee[50], r;
                cout << "\t\t\t\t ===================================================\n";
                cout << "\t\t\t\t                   FIND CLOTHING\n";
                cout << "\t\t\t\t ===================================================\n";
                cout << "\n\n\n\n";
                cout << "\t\t\t\t Name of the clothing you want to find: ";
                cin >> namee;
                cloth.find(namee);
                cout << "\t\t\t\t Do you want to find more clothing? (y/n): ";
                cin >> r;
                if (!(r == 'Y' || r == 'y')) {
                    break;
                }
                break;

            case 6:
                system("cls");
                cout << "\t\t\t\t ===================================================\n";
                cout << "\t\t\t\t                  BUY CLOTHING\n";
                cout << "\t\t\t\t ===================================================\n";
                cout << "\n\n\n\n";
                cloth.buy();
                system("pause");
                break;

            case 7:
                system("cls");
                cout << "\n\n\n\t\t\t\t Are You Sure, You Want To EXIT (y/n)? ";
                char yn;
                cin >> yn;
                if (yn == 'Y' || yn == 'y') {
                    system("cls");
                    cout << "\n\n\n\n\n\n\n\n";
                    cout << "\t\t\t\t ******************************* THANKS *******************************";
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

