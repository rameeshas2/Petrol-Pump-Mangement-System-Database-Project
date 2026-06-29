#include <iostream>
using namespace std;

int main() {
//    for(int i=1;i<=5;i++){
//    	cout<<"*****"<<endl;
//	}
	
//	for(int j=1;j<=5;j++){
//		if(j==1||j==5){
//			cout<<"  *****"<<endl;
//		}
//		else{
//			cout<<" *"<<endl;
//		}
//	}
//	
//	int w; 
//    int h; 
//    
//	cout<<"Enter Width: ";
//	cin>>w; 
//	
//	cout<<"Enter Height: ";
//	cin>>h; 
//     
//    for (int i = 0; i < h; i++) {
//        for (int j = 0; j < w; j++) {
//            cout << "*";
//        }
//        cout << endl;
//    }

   for (int i = 1; i <= 5; i++) {
       for (int j = 1; j <= 5 - i; j++) {
           cout << " ";
       }
       for (int k = 1; k <= 2 * i - 1; k++) {
         cout << "*";
       }
      cout << endl;
   }


//    for (int i = 5 - 1; i >= 1; i--) {
//        for (int j = 1; j <= 5 - i; j++) {
//            cout << " ";
//        }
//        for (int k = 1; k <= 2 * i - 1; k++) {
//            cout << "*";
//        }
//       cout << endl;
//    }

    return 0;
}
