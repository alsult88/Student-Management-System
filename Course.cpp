#include "Course.h"
#include <iostream>
using namespace std;

Course::Course(int id, string name, int credits) {
    courseID = id;
    courseName = name;
    creditHours = credits;
}
// Display all course details
void Course::displayInfo() const {
    cout << "\nCourse ID: " << courseID << endl;
    cout << "Course Name: " << courseName << endl;
    cout << "Credit Hours: " << creditHours << endl;
}
// Return the course ID
int Course::getCourseID() const {
    return courseID;
}
// Return the cource name
string Course::getCourseName() const {
    return courseName;
}
