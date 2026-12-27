// Checks whether PERSON_H has NOT been defined before
#ifndef PERSON_H

// Defines PERSON_H to prevent this file from being included again
#define PERSON_H


// Includes the string library so we can use the string data type
#include <string>

// Allows us to use string without writing std::string
using namespace std;


// Declares a class called Person
class Person {

// Protected means these variables can be accessed inside this class
// and by classes that inherit from Person
protected:

    // Stores the person's name
    string name;

    // Stores the person's email address
    string email;


// Public means these members can be accessed from outside the class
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
