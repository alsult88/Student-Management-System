#ifndef TEACHER_H
#define TEACHER_H
// Includes Person.h because Teacher inherits from the Person class
#include "Person.h"
#include <string>
// Allows us to use string without writing std::string
using namespace std;
// Declares the Teacher class
class Teacher : public Person {
private:
    // Stores the teacher's unique ID as an integer
    int teacherID;
    // Stores the teacher's department as text
    string department;
public:

    // Constructor declaration
    // Receives the teacher's ID, name, email, and department
    Teacher(int id, string name, string email,
            string department);

    // Declares the displayInfo function
    // override means it overrides the virtual function from Person
    void displayInfo() const override;

    // Getter function that returns the teacher's ID
    int getTeacherID() const;

    // Getter function that returns the teacher's department
    string getDepartment() const;

// Ends the Teacher class declaration
};

// Ends the header guard
#endif
