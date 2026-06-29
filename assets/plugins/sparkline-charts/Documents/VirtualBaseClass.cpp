#include <iostream>
using namespace std;

/*
Student -->Test   --|
                    \/
                  Result
                    ^
Student -->Sports --|
*/

class Student
{
protected:
    int rollNo;

public:
    void setNo(int a)
    {
        rollNo = a;
    }

    void printNo()
    {
        cout << "Your roll number is: " << rollNo << endl;
    }
};

class Test : virtual public Student
{
protected:
    float maths, physics;

public:
    void setMarks(float m1, float m2)
    {
        maths = m1;
        physics = m2;
    }

    void printMarks(void)
    {
        cout << "Your result is: " << endl
             << " Maths: " << maths << endl
             << " Physics: " << physics << endl;
    }
};

class Sports : public virtual Student
{
protected:
    float score;

public:
    void setScore(float sc)
    {
        score = sc;
    }

    void printScore(void)
    {
        cout << "Your PT score is: " << score << endl;
    }
};

class Result : public Test, public Sports
{
private:
    float total;

public:
    void display()
    {
        total = maths + physics + score;
        printNo();
        printMarks();
        printScore();
        cout << "Your total score is: " << total << endl;
    }
};

int main()
{
    Result r;
    r.setNo(4200);
    r.setMarks(99.0, 87.5);
    r.setScore(7);
    r.display();
    return 0;
}