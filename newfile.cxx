
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    string first_name[10];
    string last_name[10];

    double cc101[10], gec1[10], cc102[10];
    double elective1[10], gec2[10], gec5[10];
    double pathfit[10], nstp1[10];

    double average[10];
    string status[10];

    cout << "======================================" << endl;
    cout << "       STUDENT GRADE MANAGEMENT       " << endl;
    cout << "======================================" << endl;


    for (int i = 0; i < 10; i++)
    {
        cout << "\nSTUDENT NUMBER " << i + 1 << endl;

        cout << "First Name: ";
        cin >> first_name[i];

        cout << "Last Name : ";
        cin >> last_name[i];
   
        cout << "\nEnter Grades:" << endl;

        cout << "CC101: ";
        cin >> cc101[i];

        cout << "GEC 1: ";
        cin >> gec1[i];

        cout << "CC102: ";
        cin >> cc102[i];

        cout << "ELECTIVE 1: ";
        cin >> elective1[i];

        cout << "GEC 2: ";
        cin >> gec2[i];

        cout << "GEC 5: ";
        cin >> gec5[i];

        cout << "PATHFIT: ";
        cin >> pathfit[i];

        cout << "NSTP 1: ";
        cin >> nstp1[i];

        average[i] = cc101[i] + gec1[i] + cc102[i]
                   + elective1[i] + gec2[i] + gec5[i]
                   + pathfit[i] + nstp1[i];

        average[i] = average[i] / 8;


        if (average[i] >= 98)
        {
            status[i] = "Highest Honor";
        }
        else if (average[i] >= 95)
        {
            status[i] = "High Honor";
        }
        else if (average[i] >= 90)
        {
            status[i] = "With Honor";
        }
        else if (average[i] >= 75)
        {
            status[i] = "Passed";
        }
        else
        {
            status[i] = "Failed";
        }
    }

    cout << "\n\n";
    cout << "==============================================================" << endl;
    cout << "                  STUDENT GRADE RECORDS                       " << endl;
    cout << "==============================================================" << endl;

    cout << left
         << setw(5) << "NO."
         << setw(25) << "FULL NAME"
         << setw(12) << "AVERAGE"
         << setw(18) << "STATUS" << endl;

    cout << "--------------------------------------------------------------" << endl;

    for (int i = 0; i < 10; i++)
    {
        cout << left
             << setw(5) << i + 1
             << setw(25) << (first_name[i] + " " + last_name[i])
             << setw(12) << fixed << setprecision(2) << average[i]
             << setw(18) << status[i] << endl;
    }

    cout << "==============================================================" << endl;
    cout << "             END OF STUDENT RECORDS                            " << endl;
    cout << "==============================================================" << endl;

    return 0;
}
