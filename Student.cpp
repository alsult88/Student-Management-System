
#include "Student.h"       // Includes Student.h, which contains the Student class declaration
#include <iostream>        // Includes input/output library for cout and endl
using namespace std;       // Allows us to use cout and endl without writing std::

// Constructor: initialize student information
Student::Student(int id, string name, string email,
                 string major, double GPA)
    : Person(name, email) { // Calls the parent class (Person) constructor to initialize name and email

    studentID = id;          // Assigns the received ID to the student's ID variable
    this->major = major;     // Assigns the received major to this object's major variable
    this->GPA = GPA;         // Assigns the received GPA to this object's GPA variable
}                            // Ends the constructor

// Display student information
void Student::displayInfo() const { // Defines the displayInfo function; const means it won't modify student data
    cout << "\nStudent ID: " << studentID << endl; // Prints the student ID
    cout << "Name: " << name << endl;              // Prints the student's name inherited from Person
    cout << "Email: " << email << endl;            // Prints the student's email inherited from Person
    cout << "Major: " << major << endl;            // Prints the student's major
    cout << "GPA: " << GPA << endl;                // Prints the student's GPA
}                            // Ends the displayInfo function

// Return student ID
int Student::getStudentID() const { // Defines a getter function that returns the student ID
    return studentID;               // Sends the student ID back to the caller
}                            // Ends the function

// Return student GPA
double Student::getGPA() const { // Defines a getter function that returns the GPA
    return GPA;                  // Sends the student's GPA back to the caller
}                            // Ends the function

// Update student GPA
void Student::updateGPA(double newGPA) { // Receives a new GPA value to update the current GPA
    if (newGPA >= 0.0 && newGPA <= 4.0) { // Checks if GPA is between 0 and 4
        GPA = newGPA;                    // Updates the student's GPA if the value is valid
        cout << "GPA updated successfully!" << endl; // Displays a success message
    }
    else { // Runs if the GPA is outside the allowed range
        cout << "Invalid GPA! Enter a value between 0 and 4." << endl; // Displays an error message
    }
}                            // Ends the updateGPA function

// Update student name
void Student::setName(string newName) { // Receives a new name
    name = newName;                      // Changes the student's name inherited from Person
}                            // Ends the function

// Update student email
void Student::setEmail(string newEmail) { // Receives a new email
    email = newEmail;                      // Changes the student's email inherited from Person
}                            // Ends the function

// Update student major
void Student::setMajor(string newMajor) { // Receives a new major
    major = newMajor;                      // Changes the student's major
}                            // Ends the function

// Operator overloading: compare students by their IDs
bool Student::operator==(const Student& other) const { // Defines == to compare two Student objects
    return studentID == other.studentID; // Returns true if both student IDs are equal, otherwise false
}                            // Ends the operator function
