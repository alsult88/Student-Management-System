// Checks whether TEACHER_H has NOT been defined before
#ifndef TEACHER_H

// Defines TEACHER_H to prevent this file from being included multiple times
#define TEACHER_H


// Includes Person.h because Teacher inherits from the Person class
#include "Person.h"

// Includes the string library so we can use the string data type
#include <string>

// Allows us to use string without writing std::string
using namespace std;


// Declares the Teacher class
// : public Person means Teacher inherits publicly from Person
class Teacher : public Person {


// Private means these variables cannot be accessed directly
// from outside the Teacher class
private:

    // Stores the teacher's unique ID as an integer
    int teacherID;

    // Stores the teacher's department as text
    string department;


// Public means these functions can be accessed from outside the class
public:

    // Constructor declaration
    // Receives the teacher's ID, name, email, and department
    Teacher(int id, string name, string email,
            string department);

    // Declares the displayInfo function
    // const means it cannot modify the object's state
    // override means it overrides the virtual function from Person
    void displayInfo() const override;

    // Getter function that returns the teacher's ID
    // const means it cannot modify the object's state
    int getTeacherID() const;

    // Getter function that returns the teacher's department
    // const means it cannot modify the object's state
    string getDepartment() const;


// Ends the Teacher class declaration
};


// Ends the header guard
#endif
