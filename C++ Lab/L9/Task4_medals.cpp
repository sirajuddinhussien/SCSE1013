/*
Task 4 - Medal table
NAME: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ
MATRIC NO: A26CS0447
*/

#include <iostream>
using namespace std ;

const int TEAMS = 4 ;
const int COLS = 3 ;

void readMedals( int medals[][COLS], int rows ) ;
int totalOfTeam( int medals[][COLS], int team ) ;
int highestGold( int medals[][COLS], int rows ) ;
int totalBronze( int medals[][COLS], int rows ) ;

int main() {
    int medals[TEAMS][COLS] ; // 2D array for gold, silver, bronze

    readMedals( medals, TEAMS ) ;

    // calculate requested totals
    int team3Total = totalOfTeam( medals, 3 ) ;
    int maxGold = highestGold( medals, TEAMS ) ;
    int bronzeTotal = totalBronze( medals, TEAMS ) ;

    // final output
    cout << "Total medals for team 3: " << team3Total << endl ;
    cout << "Highest gold: " << maxGold << endl ;
    cout << "Total bronze: " << bronzeTotal << endl ;

    return 0;
}

void readMedals( int medals[][COLS], int rows ) { // read medals one team per line
    for ( int i = 0 ; i < rows ; i++ ) {
        cout << "Enter gold, silver and bronze for team " << ( i + 1 ) << ": " ;
        for ( int j = 0 ; j < COLS ; j++ ) {
            cin >> medals[i][j] ;
        }
    }
}

int totalOfTeam( int medals[][COLS], int team ) { // total medals for a given team (1 to 4)
    int total = 0 ;
    for ( int j = 0 ; j < COLS ; j++ ) {
        total += medals[team - 1][j] ;
    }

    return total ;
}

int highestGold( int medals[][COLS], int rows ) { // highest gold medal count
    int highest = medals[0][0] ;
    for ( int i = 1 ; i < rows ; i++ ) {
        if ( medals[i][0] > highest ) {
            highest = medals[i][0] ;
        }
    }

    return highest ;
}

int totalBronze( int medals[][COLS], int rows ) { // total bronze medals across all teams
    int total = 0 ;
    for ( int i = 0 ; i < rows ; i++ ) {
        total += medals[i][2] ;
    }

    return total ;
}
