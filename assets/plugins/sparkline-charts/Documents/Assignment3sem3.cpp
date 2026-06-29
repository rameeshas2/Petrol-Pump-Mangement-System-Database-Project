#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

class Person {
    protected:
        string name;
        int id;
    public:
        Person(string n, int i){
            name = n;
            id  = i;
        }

        virtual void display() const{
            cout<<"Name: "<<name<<endl;
            cout<<"ID: "<<id<<endl;
        }
};

class Committee : virtual public Person {
    protected:
        string committeeName;
        string role;
    public:
        Committee(string n, int i, string cn, string r) : Person(n, i){
            committeeName = cn;
            role = r;
        }

        void display() const{
            cout<<"Committee Name: "<<committeeName<<endl;
            cout<<"Role: "<<role<<endl;
        }
};

class Faculty : public virtual Person {
    protected:
        string departmentFac;
        string researchArea;
    public:
        Faculty(string n, int i, string df, string ra) : Person(n, i){
            departmentFac = df;
            researchArea = ra;
        }

        void display() const{
            Person::display();
            cout<<"Department Faculty: "<<departmentFac<<endl;
            cout<<"Research Area: "<<researchArea<<endl;
        }
};

class Staff : virtual public Person {
    protected:
        string departmentStf;
        string jobTitle;
    public:
        Staff(string n, int i, string ds, string jt) : Person(n, i){
            departmentStf = ds;
            jobTitle = jt;
        }

        void display() const{
            Person::display();
            cout<<"Department of Staff: "<<departmentStf<<endl;
            cout<<"Job Title: "<<jobTitle<<endl;
        }
};

class FacultyCommitteeMember : public Faculty, public Committee  {
    protected:
    
    public:
        FacultyCommitteeMember(string n, int i, string df,
        string ra, string cn, string r) : Faculty( n, i, df, ra), Committee(n, i, cn, r) , Person(n, i){}

        void display() const{
            Faculty::display();
            Committee::display();
        }
};

class StaffCommitteeMember : public Staff, public Committee  {
    protected:

    public:
        StaffCommitteeMember(string n, int i, string ds, string jt, string cn, string r) : Staff( n, i, ds, jt), Committee(n, i, cn, r) , Person(n, i){}

        void display() const{
            Staff::display();
            Committee::display();
        }
};

int main() {
    
    vector<FacultyCommitteeMember> facultyCommitteeMembers;
    vector<StaffCommitteeMember> staffCommitteeMembers;

    facultyCommitteeMembers.push_back(FacultyCommitteeMember("Ali", 1001, "Department of Computer Science", "Machine Learning", "AI robotics", "Researcher & Professor"));
    staffCommitteeMembers.push_back(StaffCommitteeMember("Sana", 2001, "Department of Human Resources", "Manager", "Staff Committee", "Secretary"));

    cout << "\tFACULTY COMMITTEE MEMBERS" << endl;
    for (auto it = facultyCommitteeMembers.begin(); it != facultyCommitteeMembers.end(); ++it) {
        it->display();
        cout << endl;
    }

    cout << "\tSTAFF COMMITTEE MEMBERS" << endl;
    for (auto it = staffCommitteeMembers.begin(); it != staffCommitteeMembers.end(); ++it) {
        it->display();
        cout << endl;
    }

    return 0;
}