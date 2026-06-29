#include <iostream>
#include <string>
using namespace std;

const int MAX_STUDENTS = 100;

class Student {
private:
    int studentID;
    string name;
    int grade;
    static int numStudents;

public:
    Student(int id, string n, int g) : studentID(id), name(n), grade(g) {
        numStudents++;
    }

    void setGrade(int g) {
        grade = g;
    }

    int getGrade() const {
        return grade;
    }

    int getStudentID() const {
        return studentID;
    }

    string getName() const {
        return name;
    }

    friend class StudentDatabase;
};

int Student::numStudents = 0;

class StudentDatabase {
private:
    Student* students[MAX_STUDENTS];
    int numStudents;

public:
    StudentDatabase() {
	    numStudents = 0;
		}

    void addStudent(int id, string n, int g) {
        if (numStudents < MAX_STUDENTS) {
            students[numStudents] = new Student(id, n, g);
            numStudents++;
        } else {
            cout << "Error: Maximum number of students reached." << endl;
        }
    }

    void updateGrade(int id, int g) {
        for (int i = 0; i < numStudents; i++) {
            if (students[i].getStudentID() == id) {
                students[i].setGrade(g);
                break;
            }
        }
    }

    void displayStudents() const {
        for (int i = 0; i < numStudents; i++) {
            cout << "Student ID: " << students[i].getStudentID() << ", Name: " << students[i].getName() << ", Grade: " <<students[i].getGrade() << endl;
        }
    }
};

int main() {
    StudentDatabase db;

    db.addStudent(1, "John Doe", 85);
    db.addStudent(2, "Jane Doe", 90);

    db.displayStudents();

    db.updateGrade(1, 95);

    db.displayStudents();

    return 0;
}
