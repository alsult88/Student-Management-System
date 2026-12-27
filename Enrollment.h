#ifndef ENROLLMENT_H
#define ENROLLMENT_H
#include "Student.h"
// Includes Course.h so we can use the Course class
#include "Course.h"
class Enrollment {
private:
    // Creates a pointer to a Student object
    // It stores the address of the student associated with enrollment
    Student* student;
    // It stores the address of the course associated with enrollment
    Course* course;
public:
    // Constructor of the Enrollment class
    // Receives a Student pointer and a Course pointer
    Enrollment(Student* student, Course* course);
    // Declares a function that displays enrollment information
    void displayEnrollment() const;
};
// Ends the header guard
#endif
