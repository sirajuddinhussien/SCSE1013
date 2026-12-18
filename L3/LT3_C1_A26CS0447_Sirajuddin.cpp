// SCSE1013 - 06
// 30102026
// MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ
// A26CS0447
// BACHELOR IN COMPUTER SCIENCE (DATA ENGINEERING) WITH HONOURS

#include <iostream>
using namespace std;

int main() {

        /* Sample Output
        Enter an integer: 7
        Enter a decimal number: 2.25
        Enter a single character: R
        Enter an array of characters: Programming
        */

    int num_1;
    double num_2;
    char char1;
    string char2;

    cout << "Enter an integer: ";
    cin >> num_1;
    
    cout << "Enter a decimal number: ";
    cin >> num_2;
    
    cout << "Enter a single character: ";
    cin >> char1;

    cout << "Enter an array of characters: ";
    cin >> char2;

    // display the inputs

    cout << "\nSample Output: \n" << endl;
    cout << "Enter an integer: " << num_1 << endl; 
    cout << "Enter a decimal number: " << num_2 << endl;
    cout << "Enter a single character: " << char1 << endl; 
    cout << "Enter an array of characters: " << char2 << endl << endl;

    cin.get();
    cin.ignore();

    return 0;
}