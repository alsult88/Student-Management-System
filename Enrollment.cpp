#include "Enrollment.h"
#include <iostream>
using namespace std;

Enrollment::Enrollment(Student* student, Course* course) {
    this->student = student;
    this->course = course;
}

void Enrollment::displayEnrollment() const {
    cout << "\nEnrollment Information" << endl;
    cout << "Student: " << student->getStudentID() << endl;
    cout << "Course: " << course->getCourseName() << endl;
}