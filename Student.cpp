#include "Student.h"
#include <iostream>
using namespace std;

// Constructor implementation
Student::Student(string name, int rollNumber, float marks) {
    this->name       = name;
    this->rollNumber = rollNumber;
    this->marks      = marks;
}

// Display all student details
void Student::displayDetails() {
    cout << "-----------------------------" << endl;
    cout << "Name        : " << name        << endl;
    cout << "Roll Number : " << rollNumber  << endl;
    cout << "Marks       : " << marks       << endl;
    cout << "Grade       : " << calculateGrade() << endl;
    cout << "-----------------------------" << endl;
}

// Update the student's marks
void Student::updateMarks(float newMarks) {
    marks = newMarks;
    cout << "[Updated] " << name << "'s marks changed to " << marks << endl;
}

// Optional: Calculate grade based on marks
char Student::calculateGrade() {
    if      (marks >= 80) return 'A';
    else if (marks >= 60) return 'B';
    else                  return 'C';
}