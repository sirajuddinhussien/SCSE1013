// Lab 5, Task B1: Grade classifier
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
using namespace std;

int main()
{
    int score;
    char grade;

    cout << "Enter the score (0 to 100): ";
    cin >> score;

    if (score < 0 || score > 100)
    {
        cout << "Invalid score. Please enter a score from 0 to 100." << endl;
        return 0;
    }

    if (score > 90)
        grade = 'A';
    else if (score > 75)
        grade = 'B';
    else if (score > 60)
        grade = 'C';
    else if (score > 50)
        grade = 'D';
    else
        grade = 'F';

    cout << "Grade: " << grade << endl;

    switch (grade)
    {
        case 'A':
            cout << "Excellent!" << endl;
            break;
        case 'B':
            cout << "Very good!" << endl;
            break;
        case 'C':
            cout << "Good" << endl;
            break;
        case 'D':
            cout << "Adequate" << endl;
            break;
        default:
            cout << "Fail" << endl;
            break;
    }

    return 0;
}
