
#ifndef STUDENT_H              // Prevents this header file from being included multiple times
#define STUDENT_H              // Defines STUDENT_H to mark this file as included

#include "Person.h"            // Includes the Person class because Student inherits from it
#include <string>               // Includes the string library to use text variables
using namespace std;            // Allows us to write string instead of std::string

class Student : public Person { // Creates Student class and inherits from Person

private:                        // Private variables cannot be accessed directly outside the class
    int studentID;              // Stores the student's ID number
    string major;               // Stores the student's major or specialization
    double GPA;                 // Stores the student's GPA (decimal number)

public:                         // The following functions can be accessed outside the class
    Student(int id, string name, string email,
            string major, double GPA); // Constructor: receives information when creating a student

    void displayInfo() const override; // Displays student information and overrides Person's function

    int getStudentID() const;    // Getter: returns the student's ID
    double getGPA() const;       // Getter: returns the student's GPA

    void updateGPA(double newGPA); // Updates the student's GPA with a new value

    // Setter functions: used to change student information
    void setName(string newName);   // Changes the student's name
    void setEmail(string newEmail); // Changes the student's email
    void setMajor(string newMajor); // Changes the student's major

    // Operator overloading to compare students by ID
    bool operator==(const Student& other) const; // Compares two students and returns true or false
};                              // Ends the Student class

#endif                          // Ends the header file protection
