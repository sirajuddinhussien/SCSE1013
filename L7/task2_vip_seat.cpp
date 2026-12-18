/*
vip seat
NAME: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ MATRIC NO: A26CS0447
*/

#include <iostream>
using namespace std;

bool isPrime (int n) {
    if (n <= 1) {
        return false;
    }
    else {
        for ( int i = 2; i < n; i++ ) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }
}

int main () {
    int seat;

    cout << "Enter your seat number: ";
    cin >> seat;

    if ( isPrime(seat) ) {
        cout << "Seat " << seat << " is a VIP seat" << endl;
    }
    else {
        cout << "Seat " << seat << " is not a VIP seat" << endl;
    }

    return 0;
}