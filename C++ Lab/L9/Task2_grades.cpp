/*
Task 2 - Student grades
NAME: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ
MATRIC NO: A26CS0447
*/

#include <iostream>
using namespace std ;

char getGrade( double mark ) ;
void fillGrades( double average[], char grade[], int n ) ;

int main() {
    const int STUDENTS = 5 ;
    int id[STUDENTS] ;
    double average[STUDENTS] ;
    char grade[STUDENTS] ; // parallel array for grades

    // input student ID and average
    for ( int i = 0 ; i < STUDENTS ; i++ ) {
        cout << "Student " << ( i + 1 ) << " ID and average: " ;
        cin >> id[i] >> average[i] ;
    }

    fillGrades( average, grade, STUDENTS ) ; // assign grades

    // display results
    for ( int i = 0 ; i < STUDENTS ; i++ ) {
        cout << "Student ID: " << id[i] << " average: " << average[i]
             << " grade: " << grade[i] << endl ;
    }

    return 0;
}

char getGrade( double mark ) { // determine letter grade
    if ( mark >= 90 ) {
        return 'A' ;
    }
    else if ( mark >= 80 ) {
        return 'B' ;
    }
    else if ( mark >= 70 ) {
        return 'C' ;
    }
    else if ( mark >= 60 ) {
        return 'D' ;
    }
    else {
        return 'F' ;
    }
}

void fillGrades( double average[], char grade[], int n ) { // fill grade array
    for ( int i = 0 ; i < n ; i++ ) {
        grade[i] = getGrade( average[i] ) ;
    }
}
