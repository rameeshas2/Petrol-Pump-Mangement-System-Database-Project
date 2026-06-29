#include <iostream>
#include <cstring>
using namespace std;

class CWH{
    protected:
        string title;
        float rating;
    public:
        CWH(string s, float r){
            title = s; //string copy krne ka keyword
            rating = r;
        }
        virtual void display(){ 
            // virtual -> der class wala version call ho
            
            cout<<endl<<"BOGUS CODE"<<endl; //if we don't use virtual then this will be called
        }

};

class CWHvideo : public CWH{
    float videoLength;
    public:
        CWHvideo(string s, float r, float vl) : CWH(s, r){
            videoLength = vl;
        }
        void display(){
            cout<<endl<<"\t VIDEO TUTORIAL"<<endl;
            cout<<"This is an amazing video with title: "<<title<<endl;
            cout<<"Ratings: "<<rating<<" out of 5 stars"<<endl;
            cout<<"Length of this video is: "<<videoLength<<" minutes"<<endl;
        }
};

class CWHtext : public CWH{
    int words;
    public:
        CWHtext(string s, float r, int w) : CWH(s, r){
            words = w;
        }
        void display(){
            cout<<endl<<"\t TEXT TUTORIAL"<<endl;
            cout<<"This is an amazing text with title: "<<title<<endl;
            cout<<"Ratings of this text tutorial: "<<rating<<" out of 5 stars"<<endl;
            cout<<"No of words in this text tutorial is: "<<words<<" words"<<endl;

        }
};

int main() {
    // char * title = new char[30];
    string title;
    float rating, vlen;
    int words;

    //for Code with Harry video
    title = "C++ tutorial";
    vlen = 6.56;
    rating = 4.89;
    CWHvideo cppVideo(title, rating, vlen);
    // cppVideo.display();


    title = "C++ tutorial Text";
    words = 433;
    rating = 4.19;
    CWHtext cppText(title, rating, words);
    // cppText.display();

    CWH * tuts[2];
    tuts[0] = &cppVideo;
    tuts[1] = &cppText;

    tuts[0] ->display();
    tuts[1] ->display();

    return 0;
}

/*
RULES FOR VIRTUAL FUNCTIONS:
1. They cannot be static.
2. They are accessed by object pointers.
3. Virtual functions can be friend of another class.
4. A virtual function in base class might not be used.
5. If virtual function is defined in the base class, there is 
   no necessity of redifining it in the derived class.
*/