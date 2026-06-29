#include <iostream>
#include <iomanip> 
#include <cstdlib> 
#include <fstream>
#include <string.h>
#include <conio.h>

using namespace std;

ofstream fout;
ifstream fin;
fstream file;

void main_menu();

class password {
public:
    string pass;

    void getPassword() {
    	cout<<"\t\t\t\t";
    for(int i=0 ;i<55 ;i++){
    	cout<<"-";
	}
	cout<<endl;
	cout<<"\t\t\t\t";
	cout<<"\t\t CLOTHING MANAGEMENT SYSTEM"<<endl;
	cout<<"\t\t\t\t";
    for(int i=0 ;i<55 ;i++){
    	cout<<"-";
	}
	cout<<endl;
	cout<<"\t\t\t\t Choose a password for your system:";
    cin >> pass;
	cout<<endl;
    }

    int verifyPassword() {
        string x;
        cout << "\t\t\t\t Enter the password for verification:" ;
        cin >> x;

        if (x == pass)
            return 1;
        else
            return 0;
    }
    void passwordProtect() {
        int veri = verifyPassword();

        if (veri == 1) {
            cout<<endl;
            cout << "\t\t\t\t\t\t 'Access Granted!'" << endl;
        } else {
            cout << "\n\t\t\t\t\t\t Access Denied!\n\n\t\t\t\t\t\t System will shut down\n\n\t\t\t\t\t\t Please come back again." << endl;
            cout<<"\t\t\t\t";
            for(int i=0 ;i<55 ;i++){
    	    cout<<"-";
	}
	cout<<endl;
			// Use return to exit the function
            exit(0);
        }
    }
};

void displaymenu(){
	system("cls");
    cout << endl;
    cout<<"\t\t\t\t";
	cout<<"\t Welcome to RMS Clothing Management System"<<endl;
	cout<<"\t\t\t\t";
    for(int i=0 ;i<70 ;i++){
    	cout<<"-";
	}
	cout<<endl;
	cout<<"\t\t\t\t\t a.Main Menu"<<endl;
	cout<<"\t\t\t\t\t b.Exit"<<endl;
//	cout<<endl;
//	cout<<"\t\t\t\t";
//	cout << "Enter your choice:" ;
//	int choice;
//	cin>>choice;
}




class clothesinfo
{
        private:
            int q;
                long long price;
            char size[50];
                char name[50],colour[50];
        public:
            void add();
            void viewallclothes();
            void find(char *);
            void cut(char *);
            void update(char *);

}cloth;

void clothesinfo::add()
{
	cout << endl;
//    cout<<"\t\t\t\t";
//	cout<<"\t Welcome to RMS Clothing Management System"<<endl;
	cout<<"\t\t\t\t";
    for(int i=0 ;i<70 ;i++){
    	cout<<"-";
	}
	cout<<endl;
	
    cout<<"\t\t\t\t\t Enter the details of the clothing you want to add:\n\n";
    cout<<"\t\t\t\t\t\t Name: ";
    cin>>name;
    cout<<"\n\t\t\t\t\t\t Size(XS/S/M/L/XL/XXL): ";
    cin>>size;
    cout<<"\n\t\t\t\t\t\t Colour: ";
    cin>>colour;
    cout<<"\n\t\t\t\t\t\t Quantity: ";
    cin>>q;
    cout<<"\n\t\t\t\t\t\t Price(in Php): ";
    cin>>price;
    fout.write((char*)this,sizeof(*this));
    cout<<"\n\t\t\t\t\t\t Clothing Added Successfully!";
    fout.close();
}

void clothesinfo::find(char *t) {
    cout << "\n\n        Details of the clothing that you searched for:\n\n";
    int counter = 0;
    fin.read((char *)this, sizeof(*this));
    while (!fin.eof()) {
        if (!strcmp(t, name)) {
            counter++;
            cout << "        Name:" << name << "            Size:" << size << "            Colour:";
            cout << colour << "            Quantity:" << q << "            Price(in Php):" << price << endl;
        }
        fin.read((char *)this, sizeof(*this));
    }
    if (counter == 0) {
        cout << "        Record not found!";
    }
    fin.close();
}

void clothesinfo::viewallclothes() {
    fin.read((char *)this, sizeof(*this));
    while (!fin.eof()) {
        cout << "\n   " << name;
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
        cout << q;
        int j = 0;
        while (q > 0) {
            int r = q % 10;
            j++;
            q = q / 10;
        }
        if (j > 3) {
            n = j - 5;
        } else {
            n = 5 - j;
        }
        for (int i = 0; i < 27 - n; i++) {
            cout << " ";
        }
        cout << price;

        fin.read((char *)this, sizeof(*this));
    }
    fin.close();
}


void clothesinfo::cut(char *t) {
    int counter = 0;
    fout.open("NEWCLOTH.dat", ios::out);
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
        cout << "\n        Record not found!";
    } else {
        cout << "\n        Clothing Successfully Removed!";
    }
    fin.close();
    fout.close();
    remove("CLOTH.dat");
    rename("NEWCLOTH.dat", "CLOTH.dat");
}


void clothesinfo::update(char *t) {
    cout << "        Change the details of clothing:\n\n";
    int counter = 0;
    file.read((char *)this, sizeof(*this));
    while (!file.eof()) {
        if (!strcmp(t, name)) {
            counter++;
            cout << "        Name:";
            cin >> name;
            cout << "        Size(XS/S/M/L/XL/XXL):";
            cin >> size;
            cout << "        Colour:";
            cin >> colour;
            cout << "        Quantity:";
            cin >> q;
            cout << "        Price():";
            cin >> price;
            file.seekp(file.tellp() - sizeof(*this));
            file.write((char *)this, sizeof(*this));
        }
        file.read((char *)this, sizeof(*this));
    }
    if (counter == 0) {
        cout << "        Record not found!";
    } else {
        cout << "\n        Clothing Successfully Updated!";
    }
    file.close();
}

int main() {
    password p;
    p.getPassword();
    p.passwordProtect();
    
    displaymenu();  
    cout<<endl;
	cout<<"\t\t\t\t";
	cout << "Enter your choice:" ;
	char choice;
    cin >> choice;
	switch (choice) {
        case 'a': {
            main_menu(); 
            break;
        }
        case 'b': {
            system("cls");
            cout << "\n\n\n           Are You Sure, You Want To EXIT (y/n)?";
            char yn;
            cin >> yn;
            if ((yn == 'Y') || (yn == 'y')) {
                system("cls");
                cout << "\n\n\n\n\n\n\n\n                     ";
                cout << "******************************* THANKS *******************************";
                getch();
                exit(0);
            } else if ((yn == 'N') || (yn == 'n'))
                main();
            else {
                cout << "Please Enter Correctly, try again (y/n)";
                main();
            }
            break;
        }
        default:
            cout << "\n\n           Wrong Choice....Please Retry!!!";
            getch();
            main();
    }

    return 0;
}


void main_menu(){
//	char choice;
//	while (true){
//	}
	system("cls");
    cout << endl;
    cout<<"\t\t\t\t";
    for(int i=0 ;i<65 ;i++){
    	cout<<"-";
	}
	cout<<endl;
    cout<<"\t\t\t\t";
	cout<<"\t Welcome to RMS Clothing Management System"<<endl;
	cout<<"\t\t\t\t";
    for(int i=0 ;i<65 ;i++){
    	cout<<"-";
	}
	cout<<endl;
//	string sp;
	cout<<"\t\t\t\t\t\t 1. Veiw All Clothing"<<endl;
	cout<<"\t\t\t\t\t\t 2. Add clothing"<<endl;
	cout<<"\t\t\t\t\t\t 3. Edit Clothing"<<endl;
	cout<<"\t\t\t\t\t\t 4. Remove Clothing"<<endl;
	cout<<"\t\t\t\t\t\t 5. Find Clothing"<<endl;
	cout<<"\t\t\t\t\t\t 6. Exit "<<endl;
	cout<<endl;
	int s;
	cout<<"\t\t\t\t\t Please Enter Required Option: ";
	cin>>s;
	cout<<"\t\t\t\t";
	cout<<endl;
	switch(s){
main:	
		case 1:
		{
	        system("cls");
            cout<<"\n\t\t\t\t\t\t  ALL CLOTHES\n";
            cout<<"\t\t\t\t";
            for(int i=0 ;i<65 ;i++){
        	cout<<"-";
	        }
	        cout<<endl;
            cout<<"\n\n\n\n";
                        fin.open("CLOTH.dat",ios::in);
                        if(!fin)
            {
                cout<<"\n\n\t\t\t\t\t\t File Not Found!!!";
            }
            else
            {
                    cout<<"   Name";
                    cout<<"                      Size";
                    cout<<"                    Colour";
                    cout<<"                  Quantity";
                    cout<<"              Price(in Rs.)\n";
                                cout<<"  ------------------------------------------------------";
                                cout<<"-----------------------------------------------------------";

//                cloth.viewallclothes();
                        }
                        getch();
                        goto main;
                        break;
		}
add:
        case 2:{
                    system("cls");
                    char m;
                        cout<<"\t\t\t\t";
                    for(int i=0 ;i<65 ;i++){
                            	cout<<"-";
	                        }
	                        cout<<endl;
                        cout<<"\n\t\t\t\t\t\t ADD CLOTHING\n";
                        cout<<"\t\t\t\t";
                        for(int i=0 ;i<65 ;i++){
                            	cout<<"-";
	                        }
	                        cout<<endl;
                    fout.open("CLOTH.dat",ios::app);
                    cloth.add();
                    getch();
                    cout<<endl;
                    cout<<"\n\t Do you want to add more clothing?(y/n)";
                    cin>>m;
                    if((m=='Y')||(m=='y'))
                    {
                        goto add;
                        }
                        goto main;
                        break;
                }
edit:
        case 3:{
                        char b[50],z;
                        system("cls");
                        cout<<"\n\t\t\t\t\t\t  EDIT CLOTHING\n";
                        cout<<"\t\t\t\t";
                        for(int i=0 ;i<65 ;i++){
                            	cout<<"-";
	                        }
	                        cout<<endl;
                        cout<<"\n\n\n\n";
                        cout<<"        Name of the clothing you want to edit:";
                        cin>>b;
                        cout<<"\n\n";
                        file.open("CLOTH.dat",ios::in|ios::out|ios::ate);
                        file.seekg(0);
                        if(!file)
                        {
                        cout<<"\n\n\t\t\t\t\t\t File Not Found!!!";
                        goto main;
                        }
                        else
                        {
                        cloth.update(b);
                        }
                        getch();
                        cout<<endl;
                        cout<<"\n\t\t\t\t\t\t Do you want to delete more clothing?(y/n)";
                        cin>>z;
                        if((z=='Y')||(z=='y'))
                        {
                        goto edit;
                        }
                        goto main;
                        break;
                }
remove:
        case 4:{
                        char namme[50],l;
                        system("cls");
                        cout<<"\n\t\t\t\t\t\t REMOVE CLOTHING\n";
                       cout<<"\t\t\t\t";
                        for(int i=0 ;i<65 ;i++){
                            	cout<<"-";
	                        }
	                        cout<<endl;
                        cout<<"        Name of the clothing you want to remove:";
                        cin>>namme;
                        fin.open("CLOTH.dat");
                        if(!fin)
                            {
                            cout<<"\n\nFile Not Found!!!";
                            goto main;
                             }
                           else
                            {
                             cloth.cut(namme);
                            }
                            getch();
                            cout<<endl;
                            cout<<"          Do you want to remove more clothing?(y/n)";
                            cin>>l;
                            if((l=='Y')||(l=='y'))
                            {
                              goto remove;
                            }
                            goto main;
                            break;
                }
find:
        case 5:{
                        char namee[50],r;
                        system("cls");
                        cout<<"\n\t\t\t\t\t\t  FIND CLOTHING\n";
                        cout<<"\t\t\t\t";
                        for(int i=0 ;i<65 ;i++){
                            	cout<<"-";
	                        }
	                        cout<<endl;
                        cout<<"        Name of the clothing you want to find:";
                        cin>>namee;
                        fin.open("CLOTH.dat");
                        if(!fin)
                        {
                        cout<<"\n\nFile Not Found!!!";
                           goto main;
                        }
                         else
                        {
                           cloth.find(namee);
                        }
                        getch();
                        cout<<endl;
                        cout<<"\n        Do you want to find more clothing?(y/n)";
                        cin>>r;
                        if((r=='Y')||(r=='y'))
                        {
                        goto find;
                        }
                        goto main;
                        break;
                }
exit:
        case 6:{
                        system("cls");
                        cout<<"\n\n\n           Are You Sure, You Want To EXIT (y/n)?";
                        char yn;
                         cin>>yn;
                              if((yn=='Y')||(yn=='y'))
                            {
                            system("cls");
                            cout<<"\n\n\n\n\n\n\n\n                     ";
                            cout<<"******************************* THANKS *******************************";
                            getch();
                            exit(0);
                            }
                            else if((yn=='N')||(yn=='n'))
                            goto main;
                            else
                            {
                            cout<<"Please Enter Correctly,try again(y/n)";
                            goto exit;
                            }
                }
        default:{
		
                        cout<<"\n\n           Wrong Choice....Please Retry!!!";
                        getch();
                        goto main;
        }
}
}
