
#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

class Person {
protected:
    string name;
    string email;

public:
    Person(string name, string email);

    virtual void displayInfo() const = 0;

    virtual ~Person();
};

#endif
    