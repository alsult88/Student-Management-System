#ifndef STUDENT_H              
#define STUDENT_H              
#include "Person.h"            // Includes the Person class because Student inherits from it
#include <string>               
using namespace std;          
class Student : public Person { // Creates Student class and inherits from Person
private:                       
    int studentID;             
    string major;               
    double GPA;                

public:                         
    Student(int id, string name, string email,
            string major, double GPA); // Constructor: receives information when creating a student

    void displayInfo() const override; // Displays student information and overrides Person's function

    int getStudentID() const;    // Getter: returns the student's ID
    double getGPA() const;       

    void updateGPA(double newGPA); // Updates the student's GPA with a new value


    void setName(string newName);   // Changes the student's name
    void setEmail(string newEmail); 
    void setMajor(string newMajor); 

    // Operator overloading to compare students by ID
    bool operator==(const Student& other) const; // Compares two students and returns true or false
};                              // Ends the Student class

#endif                          // Ends the header file protection
