#include "Person.h" 
Person::Person(string name, string email) {
    // Assigns the received name to the name variable
    this->name = name;
     // Assigns the received email to the email variable
    // belonging to the current Person object
    this->email = email;
}
Person::~Person() {
      // The destructor is empty because there is no special cleanup needed
    // when the Person object is destroyed
}
