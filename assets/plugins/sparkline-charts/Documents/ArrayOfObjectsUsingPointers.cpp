#include <iostream>
using namespace std;

class ShopItem{
    int id;
    float price;
    public:
        void setData(int a, float b){
            id = a;
            price = b; //Implicitly call
        }

        void getData(void){
            cout<<"The code of this item is: "<<id<<endl;
            cout<<"The price of this item is: "<<price<<endl;
        }
};
        // 1 2 3   line 37 k objects
        //     ^
        //     |
        //     |
        //     ptr     //dosre for loop pe point
        // ptrTemp  

int main() {
    int size = 3;

    // pointer(container) address store krta hai

    // int *ptr = &size;
    // int *ptr = new int [34];// 34 integar store krne jitni memory allocate kr do

    // 1. Genaral store item
    // 2. vegetables item
    // 3. hardware item

    ShopItem *ptr = new ShopItem[size]; //*ptr->Shop(class) k object ko store kre ga
    ShopItem *ptrTemp = ptr;

    int p, i;
    float q;
    for (i = 0; i < size; i++)
    {
        cout<<"Enter Id and price of item: "<<i+1<<endl;
        cin>>p>>q;
        // (*ptr).setData(p,q);
        ptr->setData(p,q);
        ptr++;
    }
    
    for (i = 0; i < size; i++)
    {
        cout<<"Item Number: "<<i+1<<endl;
        ptrTemp->getData();
        ptrTemp++;
    }
    
    
    return 0;
}