#include <iostream>
#include <string>
using namespace std;

class StudentDatabase; // Forward declaration

class Student {
private:
    int studentID;
    string name;
    int grade;
public:
    Student(int id, const string& n, int g) : studentID(id), name(n), grade(g) {}

    void setGrade(int newGrade) {
        grade = newGrade;
    }

    int getGrade() {
        return grade;
    }

    friend class StudentDatabase;
};

class StudentDatabase {
    Student* st[10];
    int numStudents;
public:
    StudentDatabase() : numStudents(0) {}

    void addStudent(int studentID, const string& name, int grade);

    void updateGrade(int studentID, int newGrade);

    void displayStudents();
};

void StudentDatabase::addStudent(int studentID, const string& name, int grade) {
    if (numStudents < 10) {
        st[numStudents++] = new Student(studentID, name, grade);
    } else {
        cout << "No space left!!!!" << endl;
    }
}

void StudentDatabase::displayStudents() {
    cout << "Student Records:" << endl;
    for (int i = 0; i < numStudents; ++i) {
        cout << "ID: " << st[i]->studentID << ", Name: " << st[i]->name << ", Grade: " << st[i]->grade << endl;
    }
}

void StudentDatabase::updateGrade(int studentID, int newGrade) {
    for (int i = 0; i < numStudents; ++i) {
        if (st[i]->studentID == studentID) {
            st[i]->grade = newGrade;
            return;
        }
    }
    cout << "Student with ID " << studentID << " not found." << endl;
}

int main() {
    StudentDatabase database;

    // Add some students
    database.addStudent(1, "Alice", 85);
    database.addStudent(2, "Bob", 72);
    database.addStudent(3, "Charlie", 90);

    // Display all students
    database.displayStudents();

    // Update grade of a student
    database.updateGrade(2, 80);

    // Display all students after updating grade
    database.displayStudents();

    return 0;
}

