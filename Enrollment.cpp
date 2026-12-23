#include "Enrollment.h" //  Includes the Enrollment header file, which contains the class declaration
#include <iostream> //Includes the input/output library so we can use cout and end
using namespace std; // Allows us to use cout and endl without writing std:: before them

Enrollment::Enrollment(Student* student, Course* course) {
    this->student = student; // Stores the student pointer inside the current Enrollment object
    this->course = course;  // Stores the course pointer inside the current Enrollment object
}

// Function to display the enrollment information
void Enrollment::displayEnrollment() const { 
    cout << "\nEnrollment Information" << endl;  // Prints the enrollment heading and moves to a new line
    cout << "Student: " << student->getStudentID() << endl; // Displays the student's ID by accessing the Student object through its pointer
    cout << "Course: " << course->getCourseName() << endl;  // Displays the course name by accessing the Course object through its pointer
}
