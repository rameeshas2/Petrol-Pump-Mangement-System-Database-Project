#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include<stdlib.h>
using namespace std;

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

class Medicine {
    string id;
    string name;
    double price;
    int quantity;

public:
    Medicine() {}

    friend void addMed();
    friend void deleteMed();
    friend void viewMed();
    friend void updateMedQuantity();
    friend void searchMed();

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
        quantity += newQuantity;
    }
};

void addMed() {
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

//id-name-price-quantity
        fileObj<<m.id<<endl<<m.name<<endl<<m.price<<endl<<m.quantity<<endl;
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

void deleteMed(){
    string x;
	cout<<"\nEnter the ID of the Medicine you want to Delete:"<<endl;
	cin>>x;								
    //id-name-price-quantity	
	fstream fileObj("medicine.txt");
	fileObj.seekg(0);
	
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
	int n;cin>>n;
	if(n==1){
	fstream file("medicine.txt");
	file.seekg (0, ios::beg);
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

void viewMed() {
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



void updateMedQuantity() {
    string searchID;
    cout << "Enter the ID of the medicine you want to update: ";
    cin >> searchID;

    fstream fileObj("medicine.txt", ios::in | ios::out);

    if (!fileObj) {
        cout << "Error: Unable to open file." << endl;
        return;
    }

    string id, name;
    double price;
    int quantity;
    bool found = false;

    // Search for the medicine by ID
    while (fileObj >> id >> name >> price >> quantity) {
        if (id == searchID) {
            cout << "\nMedicine found:\n";
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "Price: " << price << endl;
            cout << "Current Quantity: " << quantity << endl;

            int newQuantity;
            cout << "Enter new quantity: ";
            cin >> newQuantity;

            // Update quantity in file
            fileObj.seekp(fileObj.tellg()); // Move put pointer to current position
            fileObj << searchID << " " << name << " " << price << " " << newQuantity << endl;

            found = true;
            break;
        }
    }

    fileObj.close();

    if (!found) {
        cout << "Medicine with ID " << searchID << " not found." << endl;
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


void searchMed() {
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


int main() {
    UserLogin u1;
    u1.getUserInfo();
    u1.passwordProtect();
	system("cls");

    getMedicineData();

    
    return 0;
}

void getMedicineData(){
    int choice_med;
	cout<<"\n                         " <<"WELCOME TO MEDICINE INVENTORY"<<endl<<endl;
	cout<<"			"<<"1. Add Medicine"<<endl;
	cout<<"			"<<"2. Delete Medicine"<<endl;
	cout<<"			"<<"3. Update Medicine Quantity"<<endl;
	cout<<"			"<<"4. View Medicine Inventory"<<endl;
	cout<<"			"<<"5. Search Medicine"<<endl;
	cout<<"			"<<"6. Exit"<<endl;
	cout<<right<<setw(80)<<setfill('-')<<"----------"<<endl;
	
	cout<<right<<setw(60)<<setfill(' ')<<"\nEnter the number corresponding to your choice:"<<endl<<endl;
	cin>>choice_med;
	system("cls");
	switch(choice_med){
//addMed()
		case 1:{
            UserLogin u1;
            u1.passwordProtect();
            system("cls");
		    addMed();
			break;
		}
//deleteMed()
		case 2:{
            UserLogin u1;
            u1.passwordProtect();
            system("cls");
			deleteMed();
			break;
		}
//updateMed()
		case 3:{
            UserLogin u1;
            u1.passwordProtect();
            system("cls");
			updateMedQuantity();
			break;
		}
//viewMeds()
		case 4:{
            UserLogin u1;
            u1.passwordProtect();
            // system("cls");
			viewMed();
			break;
		}
//searchMed()        
		case 5:{
            UserLogin u1;
            u1.passwordProtect();
            system("cls");
			searchMed();
			break;
		}

//exit	
		case 6:{
			exit(0);
			break;
		}			
	}
}