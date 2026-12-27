#ifndef PERSON_H
#define PERSON_H
#include <string>
using namespace std;
class Person {

// Protected means these variables can be accessed inside this class
// and by classes that inherit from Person
protected:
    string name;
    string email;
public:

    // Constructor that receives the person's name and email
    // Used to initialize the Person object's information
    Person(string name, string email);


    // Declares a virtual function called displayInfo
    // const means it cannot modify the object's member variables
    // = 0 makes this a pure virtual function
    // This means derived classes MUST implement this function
    virtual void displayInfo() const = 0;

    // Virtual destructor
    // Automatically runs when a Person object is destroyed
    // virtual allows derived class destructors to run correctly
    virtual ~Person();
// Ends the Person class
};
// Ends the header guard
#endif
