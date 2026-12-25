/*
Task 1 - Rainfall
NAME: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ
MATRIC NO: A26CS0447
*/

#include <iostream>
#include <string>
using namespace std ;

int indexOfHighest(double rain[], int n) ;
int indexOfLowest(double rain[], int n) ;

int main() {
    const int MONTHS = 12 ;
    string monthNames[MONTHS] = {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec" } ;
    
    double rain[MONTHS] ; // declare variable rain for each months
    double total = 0.0 ;

    for ( int i = 0 ; i < MONTHS ; i++ ) { // loop to input rain amount
        cout << "Rainfall for " << monthNames[i] << " (mm): " ;
        cin >> rain[i] ;
        while ( rain[i] < 0 ) { // validation loop
            cout << "Rainfall cannot be negative. Try again." << endl ;
            cout << "Rainfall for " << monthNames[i] << " (mm): " ;
            cin >> rain[i] ;
        }

        total += rain[i] ; // add amount of rain for the month to the total
    }

    // calculation and function call
    double average = total / MONTHS ;
    int highestIdx = indexOfHighest( rain, MONTHS ) ; // highest rain
    int lowestIdx = indexOfLowest( rain, MONTHS ) ; // lowest rain

    // final output
    cout << "Total rainfall: " << total << " mm" << endl ;
    cout << "Average: " << average << " mm" << endl ;
    cout << "Highest: " << monthNames[highestIdx] << " (" << rain[highestIdx] << " mm)" << endl ;
    cout << "Lowest: " << monthNames[lowestIdx] << " (" << rain[lowestIdx] << " mm)" << endl ;

    return 0;
}

int indexOfHighest( double rain[], int n ) { // function for most rain
    int highestIdx = 0 ;
    for ( int i = 1; i < n; i++ ) {
        if ( rain[i] > rain[highestIdx] ) {
            highestIdx = i ;
        }
    }

    return highestIdx ;
}

int indexOfLowest( double rain[], int n ) { // function for lowest rain
    int lowestIdx = 0 ;
    for ( int i = 1; i < n ; i++ ) {
        if ( rain[i] < rain[lowestIdx] ) {
            lowestIdx = i ;
        }
    }

    return lowestIdx;
}
