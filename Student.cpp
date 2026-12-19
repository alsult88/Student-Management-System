
#include "Student.h"
#include <iostream>
using namespace std;

// Constructor: initialize student information
Student::Student(int id, string name, string email,
                 string major, double GPA)
    : Person(name, email) {

    studentID = id;
    this->major = major;
    this->GPA = GPA;
}

// Display student information
void Student::displayInfo() const {
    cout << "\nStudent ID: " << studentID << endl;
    cout << "Name: " << name << endl;
    cout << "Email: " << email << endl;
    cout << "Major: " << major << endl;
    cout << "GPA: " << GPA << endl;
}

// Return student ID
int Student::getStudentID() const {
    return studentID;
}

// Return student GPA
double Student::getGPA() const {
    return GPA;
}

// Update student GPA
void Student::updateGPA(double newGPA) {
    if (newGPA >= 0.0 && newGPA <= 4.0) {
        GPA = newGPA;
        cout << "GPA updated successfully!" << endl;
    }
    else {
        cout << "Invalid GPA! Enter a value between 0 and 4." << endl;
    }
}

// Update student name
void Student::setName(string newName) {
    name = newName;
}

// Update student email
void Student::setEmail(string newEmail) {
    email = newEmail;
}

// Update student major
void Student::setMajor(string newMajor) {
    major = newMajor;
}

// Operator overloading: compare students by their IDs
bool Student::operator==(const Student& other) const {
    return studentID == other.studentID;
}
