#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks;

public:
    // Constructor
    Student(string name, int rollNumber, float marks);

    // Display student details
    void displayDetails();

    // Update marks
    void updateMarks(float newMarks);

    // Optional: Calculate grade
    char calculateGrade();
};

#endif