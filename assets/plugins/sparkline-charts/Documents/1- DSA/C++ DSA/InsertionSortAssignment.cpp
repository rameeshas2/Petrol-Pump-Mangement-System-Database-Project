#include <iostream>
#include <string>
using namespace std;

class Inventory{
    public:
        string product_name;
        double weight;
        string maker_company;
        float retail_price;

    void getdata() {
        cout<<"Enter Product Name: ";
        cin>>product_name;
        cout<<"Enter Weight (kg): ";
        cin>>weight;
        cout<<"Enter Maker Company: ";
        cin>>maker_company;
        cout<<"Enter Retail Price: $";
        cin>>retail_price;
    }

    void display(){
        cout<<"Product Name: "<<product_name<<", Weight: "
        <<weight<<" kg, Maker: "<<maker_company<<", Price: $"
        <<retail_price<<endl;
    }
};

void insertionSort(Inventory arr[], int n){
    int j;
    for(int i = 1; i <= n-1; i++){
    Inventory key = arr[i];
        j = i-1;
        while(j >= 0 && arr[j].retail_price > key.retail_price){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

int main() {
    Inventory product[5];

    for(int i = 0; i < 5; i++){
        cout<<"Enter details for product: "<<i+1<<endl;
        product[i].getdata();
        cout<<endl;
    }

    cout<<"\t\tBEFORE SORTING BY PRICE "<<endl;
    for(int i = 0; i < 5; i++){
        product[i].display();
    }

    insertionSort(product, 5);
    cout<<endl;

    cout<<"\t\tAFTER SORTING BY PRICE "<<endl;
    for(int i = 0; i < 5; i++){
        product[i].display();
    }

    return 0;
}