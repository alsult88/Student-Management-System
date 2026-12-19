
#include <iostream>
#include <vector>
#include <limits>
#include <stdexcept>
#include "Student.h"
#include "Teacher.h"
#include "Course.h"
#include "Enrollment.h"

using namespace std;

// Validate GPA using exception handling
void validateGPA(double gpa) {
    if (gpa < 0.0 || gpa > 4.0) {
        throw invalid_argument("GPA must be between 0 and 4.");
    }
}

int main() {

    // Create sample objects
    Student student1(101, "Ahmed", "ahmed@gmail.com",
                     "Computer Science", 3.5);

    Teacher teacher1(201, "Mohammed", "mohammed@gmail.com",
                     "Computer Science");

    Course course1(301, "Programming Fundamentals", 8);

    Enrollment enrollment1(&student1, &course1);

    // Store students
    vector<Student> students;
    students.push_back(student1);

    // Display system title
    cout << "====================================" << endl;
    cout << "       STUDENT MANAGEMENT SYSTEM    " << endl;
    cout << "====================================" << endl;

    cout << "\nWelcome to Student Management System!" << endl;

    // Display teacher information
    cout << "\n===== TEACHER INFORMATION =====" << endl;
    teacher1.displayInfo();

    // Display course information
    cout << "\n===== COURSE INFORMATION =====" << endl;
    course1.displayInfo();

    // Display enrollment information
    cout << "\n===== ENROLLMENT INFORMATION =====" << endl;
    enrollment1.displayEnrollment();

    int choice;

    // Main menu
    do {

        cout << "\n====================================" << endl;
        cout << "             MAIN MENU              " << endl;
        cout << "====================================" << endl;

        cout << "1. Add Student" << endl;
        cout << "2. View Students" << endl;
        cout << "3. Update Student" << endl;
        cout << "4. Delete Student" << endl;
        cout << "5. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        // Handle invalid menu input
        if (cin.fail()) {
            cout << "\nInvalid input! Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {

        // ADD STUDENT
        case 1: {
            int id;
            string name, email, major;
            double gpa;

            cout << "\nEnter Student ID: ";
            cin >> id;

            if (cin.fail()) {
                cout << "\nInvalid Student ID!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Student Name: ";
            getline(cin, name);

            cout << "Enter Email: ";
            getline(cin, email);

            cout << "Enter Major: ";
            getline(cin, major);

            cout << "Enter GPA: ";
            cin >> gpa;

            if (cin.fail()) {
                cout << "\nInvalid GPA input!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            try {
                // Check GPA using exception handling
                validateGPA(gpa);

                // Create a new student
                Student student(id, name, email, major, gpa);

                // Check duplicate ID using operator overloading
                bool exists = false;

                for (int i = 0; i < students.size(); i++) {
                    if (students[i] == student) {
                        exists = true;
                        break;
                    }
                }

                if (exists) {
                    cout << "\nStudent ID already exists!" << endl;
                    break;
                }

                students.push_back(student);

                cout << "\nStudent added successfully!" << endl;
            }
            catch (const invalid_argument& e) {
                cout << "\nError: " << e.what() << endl;
            }

            break;
        }

        // VIEW STUDENTS
        case 2: {

            cout << "\n===== REGISTERED STUDENTS =====" << endl;

            if (students.empty()) {
                cout << "No students registered." << endl;
            }
            else {
                for (int i = 0; i < students.size(); i++) {

                    cout << "\nStudent " << i + 1 << endl;
                    cout << "--------------------" << endl;

                    students[i].displayInfo();
                }
            }

            break;
        }

        // UPDATE STUDENT
        case 3: {

            int id;
            bool found = false;

            cout << "\nEnter Student ID to update: ";
            cin >> id;

            if (cin.fail()) {
                cout << "\nInvalid Student ID!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            for (int i = 0; i < students.size(); i++) {

                if (students[i].getStudentID() == id) {

                    found = true;

                    string name, email, major;
                    double gpa;

                    cin.ignore(numeric_limits<streamsize>::max(), '\n');

                    cout << "\nEnter New Name: ";
                    getline(cin, name);

                    cout << "Enter New Email: ";
                    getline(cin, email);

                    cout << "Enter New Major: ";
                    getline(cin, major);

                    cout << "Enter New GPA: ";
                    cin >> gpa;

                    if (cin.fail()) {
                        cout << "\nInvalid GPA input! Update cancelled." << endl;
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        break;
                    }

                    try {
                        // Validate GPA using exception handling
                        validateGPA(gpa);

                        students[i].setName(name);
                        students[i].setEmail(email);
                        students[i].setMajor(major);
                        students[i].updateGPA(gpa);

                        cout << "\nStudent updated successfully!" << endl;

                        students[i].displayInfo();
                    }
                    catch (const invalid_argument& e) {
                        cout << "\nError: " << e.what() << endl;
                        cout << "Update cancelled." << endl;
                    }

                    break;
                }
            }

            if (!found) {
                cout << "\nStudent not found!" << endl;
            }

            break;
        }

        // DELETE STUDENT
        case 4: {

            int id;
            bool found = false;

            cout << "\nEnter Student ID to delete: ";
            cin >> id;

            if (cin.fail()) {
                cout << "\nInvalid Student ID!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            for (int i = 0; i < students.size(); i++) {

                if (students[i].getStudentID() == id) {

                    students.erase(students.begin() + i);

                    found = true;

                    cout << "\nStudent deleted successfully!" << endl;

                    break;
                }
            }

            if (!found) {
                cout << "\nStudent not found!" << endl;
            }

            break;
        }

        // EXIT
        case 5:

            cout << "\nExiting system..." << endl;
            break;

        default:

            cout << "\nInvalid choice! Try again." << endl;
        }

    } while (choice != 5);

    cout << "\nThank you for using our system!" << endl;

    return 0;
}
