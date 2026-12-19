
#ifndef TEACHER_H
#define TEACHER_H

#include "Person.h"
#include <string>
using namespace std;

class Teacher : public Person {
private:
    int teacherID;
    string department;

public:
    Teacher(int id, string name, string email,
            string department);

    void displayInfo() const override;

    int getTeacherID() const;
    string getDepartment() const;
};

#endif
