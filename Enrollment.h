// Checks whether ENROLLMENT_H has NOT been defined before
#ifndef ENROLLMENT_H
// defines ENROLLMENT_H so this file is not included again
#define ENROLLMENT_H
// Includes Student.h so we can use the Student class
#include "Student.h"
// Includes Course.h so we can use the Course class
#include "Course.h"
// Creates the declaration of a class called Enrollment
class Enrollment {

// Private means these variables cannot be accessed directly
// from outside the Enrollment class
private:

    // Creates a pointer to a Student object
    // It stores the address of the student associated with enrollment
    Student* student;

    // Creates a pointer to a Course object
    // It stores the address of the course associated with enrollment
    Course* course;


// Public means these functions can be accessed from outside the class
public:

    // Constructor of the Enrollment class
    // Receives a Student pointer and a Course pointer
    Enrollment(Student* student, Course* course);

    // Declares a function that displays enrollment information
    void displayEnrollment() const;

};
// Ends the header guard
#endif
