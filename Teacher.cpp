#include "Teacher.h"
#include <iostream>
using namespace std;

Teacher::Teacher(int id, string name, string email,
    string department)
    : Person(name, email) {
    teacherID = id;
    this->department = department;
}

void Teacher::displayInfo() const {
    cout << "\nTeacher ID: " << teacherID << endl;
    cout << "Name: " << name << endl;
    cout << "Email: " << email << endl;
    cout << "Department: " << department << endl;
}

int Teacher::getTeacherID() const {
    return teacherID;
}

string Teacher::getDepartment() const {
    return department;
}