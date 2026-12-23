
#include "Person.h" // Includes Person.h, which contains the declaration of the Person class
// Constructor of the Person class
// Receives two parameters: name and email
Person::Person(string name, string email) {
    // Assigns the received name to the name variable
    // belonging to the current Person object
    this->name = name;
     // Assigns the received email to the email variable
    // belonging to the current Person object
    this->email = email;
}
// Destructor of the Person class
// Automatically called when a Person object is destroyed
Person::~Person() {
      // The destructor is empty because there is no special cleanup needed
    // when the Person object is destroyed
}
