
#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include <string>
using namespace std;

class Student : public Person {
private:
    int studentID;
    string major;
    double GPA;

public:
    Student(int id, string name, string email,
            string major, double GPA);

    void displayInfo() const override;

    int getStudentID() const;
    double getGPA() const;

    void updateGPA(double newGPA);

    // Setter functions
    void setName(string newName);
    void setEmail(string newEmail);
    void setMajor(string newMajor);

    // Operator overloading to compare students by ID
    bool operator==(const Student& other) const;
};

#endif
