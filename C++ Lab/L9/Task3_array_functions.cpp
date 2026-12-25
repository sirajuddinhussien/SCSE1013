/*
Task 3 - Sensor readings
NAME: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ
MATRIC NO: A26CS0447
*/

#include <iostream>
using namespace std ;

int indexOfSmallest( int a[], int n ) ;
double average( int a[], int n ) ;
double average( double a[], int n ) ;

int main() {
    const int COUNT_SIZE = 8 ;
    const int READING_SIZE = 6 ;

    int counts[COUNT_SIZE] = { 1, 2, 4, 5, 10, 100, 2, -22 } ;
    double readings[READING_SIZE] = { 6.0, 4.4, 1.9, 2.9, 3.4, 3.5 } ;

    // function calls
    int smallIdx = indexOfSmallest( counts, COUNT_SIZE ) ;
    double avgCount = average( counts, COUNT_SIZE ) ;
    double avgReading = average( readings, READING_SIZE ) ;

    // final output
    cout << "Smallest count: " << counts[smallIdx] << " at index " << smallIdx << endl ;
    cout << "Average count: " << avgCount << endl ;
    cout << "Average reading: " << avgReading << endl ;

    return 0;
}

int indexOfSmallest( int a[], int n ) { // find smallest index of smallest value
    int smallestIdx = 0 ;
    for ( int i = 1 ; i < n ; i++ ) {
        if ( a[i] < a[smallestIdx] ) {
            smallestIdx = i ;
        }
    }

    return smallestIdx ;
}

double average( int a[], int n ) { // average for int array
    double sum = 0.0 ;
    for ( int i = 0 ; i < n ; i++ ) {
        sum += a[i] ;
    }

    return sum / n ;
}

double average( double a[], int n ) { // overloaded average for double array
    double sum = 0.0 ;
    for ( int i = 0 ; i < n ; i++ ) {
        sum += a[i] ;
    }

    return sum / n ;
}
