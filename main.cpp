#include "Student.h"
#include <iostream>
using namespace std;

int main() {
    // Create 2 students
    Student s1("Alice", 101, 85.5f);
    Student s2("Bob",   102, 55.0f);

    // Display initial details
    s1.displayDetails();
    s2.displayDetails();

    // Update marks and display again
    s1.updateMarks(92.0f);
    s2.updateMarks(67.0f);

    s1.displayDetails();
    s2.displayDetails();

    return 0;
}