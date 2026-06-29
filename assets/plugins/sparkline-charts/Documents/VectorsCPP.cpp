#include <iostream>
#include <vector>
using namespace std;

template <class T>

void display(vector<T> & v){
    cout<<"Displaying this vector"<<endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
        // cout<<"Value at: "<<v.at(i)<<" ";
    }
    cout<<endl;
    
}

int main() {
    // WAYS TO CREATE A VECTOR
    vector<int> vec1; // zero length integer vector

int element, size;
    cout<<"Enter the size of vector: ";
    cin>>size;

    for(int i=0; i < size ; i++){
        cout<<"Enter an element to add to this vector: ";
        cin>>element;

        vec1.push_back(element);
        //Add element at the end (public member function)
    }

    // vec1.pop_back(); // last element ko nikaal diya

    // vector<int> ::iterator iter =vec1.begin(); //iter ko vec1 k pehle element se point

    // vec1.insert(iter+1, 5, 566); //iter->pointer ki tarah //,5, ->5 copies insert

    display(vec1);

    // vector<char> vec2(4); //  4 element character vector
    // vec2.push_back('a');
    // display(vec2);

    // vector<char> vec3(vec2); //  4 element character vector from vec2
    // display(vec3);

    // vector<int> vec4(4, 13); // 6 element vector of 3s
    // display(vec4);
    // cout<<"Size of vec4: "<<vec4.size();

    // int element, size=5;
    
    return 0;
}