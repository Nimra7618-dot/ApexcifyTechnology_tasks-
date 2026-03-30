#include <iostream>
using namespace std;

int main()
{
    int n;
    
    cout << "Enter number of courses: ";
    cin >> n;

    float grade, credit;
    float totalCredits = 0;
    float totalGradePoints = 0;

    // Loop for each course
    for(int i = 1; i <= n; i++)
    {
        cout << "\nCourse " << i << endl;

        cout << "Enter grade (e.g. 4 for A, 3 for B): ";
        cin >> grade;

        cout << "Enter credit hours: ";
        cin >> credit;

        totalCredits = totalCredits + credit;
        totalGradePoints = totalGradePoints + (grade * credit);
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\nTotal Credits = " << totalCredits;
    cout << "\nTotal Grade Points = " << totalGradePoints;
    cout << "\nFinal CGPA = " << cgpa;

    return 0;
}
