#ifndef COURSE_H
#define COURSE_H

#include <string>
using namespace std;

class Course {
private:
    int courseID;
    string courseName;
    int creditHours;

public:
    Course(int id, string name, int credits);

    void displayInfo() const;

    int getCourseID() const;
    string getCourseName() const;
};

#endif