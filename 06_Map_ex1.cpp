// Exercise 1: Basic Map Operations

#include <iostream>
#include <map>
using namespace std;

int main (){
    map <string, double>  studentGrades; 

    // Task 1: Add students with their grades
    studentGrades["Dara"] = 85.5;
    studentGrades["Sokha"] = 92.0;
    studentGrades["Bopha"] = 78.5;

    // Task 2: Update Dara's grade to 88.5
    studentGrades["Dara"] = 88.5;

    // Task 3: Print all students and their grades
    cout << "=== Student Grades ===" << endl;
    for (const auto& pair : studentGrades) {
        cout << pair.first << " : " << pair.second << endl;
    }

    // Task 4: Check if student "Thida" exists
    if (studentGrades.find("Thida") != studentGrades.end()) {
        cout << "Thida is in the list." << endl;
    } else {
        cout << "Thida is NOT in the list." << endl;
    }

    return 0;
}