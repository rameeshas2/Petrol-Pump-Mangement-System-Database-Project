//#include <iostream>
//using namespace std;
//void square (int *x, int *y)
//{
//	*x = (*x) * --(*y);
//}
//int main ( )
//{
//	int number = 30;
//	square(&number, &number);
//	cout << number;
//	return 0;
//}

// #include <stdio.h>
//    #include<iostream>
//    using namespace std;
//    int main ()
//    {
//        int array[] = {0, 2, 4, 6, 7, 5, 3};
//        int n, result = 0;
//        for (n = 0; n < 8; n++) 
//        {
//            result += array[n];
//        }
//        cout << result;
//        return 0;
//    }

//#include <iostream>
//   using namespace std;
//   int main()
//   {
//       int arr[] = {4, 5, 6, 7};
//       int *p = (arr + 1);
//       cout << *p;
//       return 0;
//   }

//#include <iostream>
//   using namespace std;
//   int main()
//   {
//       int arr[] = {4, 5, 6, 7};
//       int *p = (arr + 1);
//       cout << arr;
//       return 0;
//   }

 #include <iostream>
   using namespace std;
   int main ()
   {
       int numbers[5];
       int * p;
       p = numbers;  *p = 10;
       p++;  *p = 20;
       p = &numbers[2];  *p = 30;
       p = numbers + 3;  *p = 40;
       p = numbers;  *(p + 4) = 50;
       for (int n = 0; n < 5; n++)
           cout << numbers[n] << ",";
       return 0;
   }
