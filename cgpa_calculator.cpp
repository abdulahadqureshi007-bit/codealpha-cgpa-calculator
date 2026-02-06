#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << "\n----------------------------------\n";
    cout << "           CGPA CALCULATOR\n";
    cout << "----------------------------------\n";

    int courses;
    cout << "Enter total number of courses: ";
    cin >> courses;

    if (courses <= 0)
    {
        cout << "Invalid number of courses.";
        return 0;
    }

    string courseNames[courses];
    float grades[courses], credits[courses];
    float totalCredits = 0.0, totalGradePoints = 0.0;

    cout << "\nEnter course details\n";

    for (int i = 0; i < courses; i++)
    {
        cout << "\nEnter name of course " << i + 1 << ": ";
        cin.ignore();
        getline(cin, courseNames[i]);

        cout << "Grade Point (0.0 - 4.0): ";
        cin >> grades[i];

        if (grades[i] < 0 || grades[i] > 4)
        {
            cout << "Invalid grade entered.";
            return 0;
        }

        cout << "Credit Hours: ";
        cin >> credits[i];

        if (credits[i] <= 0)
        {
            cout << "Invalid credit hours.";
            return 0;
        }

        totalCredits += credits[i];
        totalGradePoints += grades[i] * credits[i];
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\n----------------------------------\n";
    cout << "        Course-wise Details\n";
    cout << "----------------------------------\n";

    cout << left << setw(20) << "Course Name"
         << setw(10) << "Grade"
         << setw(10) << "Credits" << endl;

    cout << "----------------------------------\n";

    for (int i = 0; i < courses; i++)
    {
        cout << left << setw(20) << courseNames[i]
             << setw(10) << grades[i]
             << setw(10) << credits[i] << endl;
    }

    cout << "----------------------------------\n";
    cout << fixed << setprecision(2);
    cout << "Final CGPA: " << cgpa << endl;

    return 0;
}
