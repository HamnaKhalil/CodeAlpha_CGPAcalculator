#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int numCourses;
    float totalCredits = 0, totalGradePoints = 0;

    cout << "Enter number of courses taken: ";
    cin >> numCourses;

    vector<string> grades(numCourses);
    vector<float> credits(numCourses);
    vector<float> gradePoints(numCourses);

    for (int i = 0; i < numCourses; i++) {
        cout << "\nCourse " << i + 1 << ":\n";

        cout << "Enter grade (A, B, C, D, F): ";
        cin >> grades[i];

        cout << "Enter credit hours: ";
        cin >> credits[i];

        // Convert grade to grade point
        if (grades[i] == "A")
            gradePoints[i] = 4.0;
        else if (grades[i] == "B")
            gradePoints[i] = 3.0;
        else if (grades[i] == "C")
            gradePoints[i] = 2.0;
        else if (grades[i] == "D")
            gradePoints[i] = 1.0;
        else
            gradePoints[i] = 0.0;

        totalCredits += credits[i];
        totalGradePoints += gradePoints[i] * credits[i];
    }

    // GPA / CGPA Calculation
    float cgpa = totalGradePoints / totalCredits;

    // Display Results
    cout << "\n--- Course Details ---\n";
    for (int i = 0; i < numCourses; i++) {
        cout << "Course " << i + 1
             << " | Grade: " << grades[i]
             << " | Credit Hours: " << credits[i]
             << " | Grade Point: " << gradePoints[i] << endl;
    }

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;
    cout << fixed << setprecision(2);
    cout << "Final CGPA: " << cgpa << endl;

    return 0;
}