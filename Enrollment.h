#ifndef ENROLLMENT_H
#define ENROLLMENT_H

#include "Student.h"
#include "Course.h"

class Enrollment {
private:
    Student* student;
    Course* course;

public:
    Enrollment(Student* student, Course* course);

    void displayEnrollment() const;
};

#endif