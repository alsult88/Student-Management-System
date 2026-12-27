#include "Student.h"       
#include <iostream>        
using namespace std;       
// Constructor: initialize student information
Student::Student(int id, string name, string email,
                 string major, double GPA)
    : Person(name, email) { // Calls the parent class (Person) constructor to initialize name and email

    studentID = id;          // Assigns the received ID to the student's ID variable
    this->major = major;    
    this->GPA = GPA;         
}                            // Ends the constructor

// Display student information
void Student::displayInfo() const { // Defines the displayInfo function; const means it won't modify student data
    cout << "\nStudent ID: " << studentID << endl; 
    cout << "Name: " << name << endl;              // Prints the student's name inherited from Person
    cout << "Email: " << email << endl;            // Prints the student's email inherited from Person
    cout << "Major: " << major << endl;            
    cout << "GPA: " << GPA << endl;                
}                           
int Student::getStudentID() const { // Defines a getter function that returns the student ID
    return studentID;               // Sends the student ID back to the caller
}                            

double Student::getGPA() const { 
    return GPA;                  
}                            

void Student::updateGPA(double newGPA) { // Receives a new GPA value to update the current GPA
    if (newGPA >= 0.0 && newGPA <= 4.0) { // Checks if GPA is between 0 and 4
        GPA = newGPA;                    // Updates the student's GPA if the value is valid
        cout << "GPA updated successfully!" << endl; // Displays a success message
    }
    else { // Runs if the GPA is outside the allowed range
        cout << "Invalid GPA! Enter a value between 0 and 4." << endl; // Displays an error message
    }
}                            

void Student::setName(string newName) { // Receives a new name
    name = newName;                      // Changes the student's name inherited from Person
}                           

void Student::setEmail(string newEmail) { 
    email = newEmail;                     
}                            

void Student::setMajor(string newMajor) { 
    major = newMajor;                      
}                            

// Operator overloading: compare students by their IDs
bool Student::operator==(const Student& other) const { // Defines == to compare two Student objects
    return studentID == other.studentID; // Returns true if both student IDs are equal, otherwise false
}                           
