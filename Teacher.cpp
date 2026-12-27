// Includes Teacher.h, which contains the declaration of the Teacher class
#include "Teacher.h"

// Includes the input/output library so we can use cout and endl
#include <iostream>

// Allows us to use cout, endl, and string without writing std::
using namespace std;


// Constructor of the Teacher class
// Receives the teacher's ID, name, email, and department
Teacher::Teacher(int id, string name, string email,
    string department)

    // Calls the Person constructor to initialize the inherited name and email
    // This is called a member initializer list
    : Person(name, email) {

    // Assigns the received ID to the teacherID variable
    teacherID = id;

    // Assigns the received department to the department variable
    // this->department refers to the current object's department member
    this->department = department;
}


// Overrides the displayInfo() function inherited from the Person class
// const means this function cannot modify the object's member variables
void Teacher::displayInfo() const {

    // Displays the teacher's ID
    cout << "\nTeacher ID: " << teacherID << endl;

    // Displays the teacher's name inherited from Person
    cout << "Name: " << name << endl;

    // Displays the teacher's email inherited from Person
    cout << "Email: " << email << endl;

    // Displays the teacher's department
    cout << "Department: " << department << endl;
}


// Getter function that returns the teacher's ID
// int means it returns an integer
// const means it does not modify the object
int Teacher::getTeacherID() const {

    // Returns the value stored in teacherID
    return teacherID;
}


// Getter function that returns the teacher's department
// string means it returns text
// const means it does not modify the object
string Teacher::getDepartment() const {

    // Returns the value stored in department
    return department;
}
