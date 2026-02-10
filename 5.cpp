
// Student Admission System
// Author : Rohith

#include <iostream>
#include <string>

using namespace std;

class Student
{

private:
    int rno;
    string name, dept;

public:
    Student(int rno, string name, string dept) {
        this->rno = rno;
        this->name = name;
        this->dept = dept;
    }

    ~Student() {
        cout << "Student Record Deleted" << endl;
    }

    friend void displayDetailsOf(Student& s) {
        cout << s.rno << "\t" << s.name << "\t" << s.dept << endl;        
    }

};

int main()
{
    int rno;
    string name, dept;
    
    cout << "Enter Roll No. 1: ";
    cin >> rno;
    cout << "Enter Name 1: ";
    cin >> name;
    cout << "Enter Dept. 1: ";
    cin >> dept;

    Student s1(rno, name, dept);
    
    cout << "Enter Roll No. 2: ";
    cin >> rno;
    cout << "Enter Name 2: ";
    cin >> name;
    cout << "Enter Dept. 2: ";
    cin >> dept;

    Student s2(rno, name, dept);

    cout << "RNo\tName\tDept" << endl;
    displayDetailsOf(s1);
    displayDetailsOf(s2);

    return 0;
}
