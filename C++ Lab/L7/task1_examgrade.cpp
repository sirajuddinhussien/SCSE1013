/* 
exam grade
NAME: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ MATRIC NO: A26CS0447
*/

#include <iostream>
using namespace std;

char getGrade ( double marks ) {
    if (marks >= 90) {
        return 'A';
    }
    else if (marks >= 80) {
        return 'B';
    }
    else if (marks >= 70) {
        return 'C';
    }
    else if (marks >= 60) {
        return 'D';
    }
    else {
        return 'F';
    }
}

int main () {
    double marks;
    cout << "Enter your marks: ";
    cin >> marks;

    char grade = getGrade(marks);
    cout << "Your grade is: " << grade << endl;
    return 0;
}