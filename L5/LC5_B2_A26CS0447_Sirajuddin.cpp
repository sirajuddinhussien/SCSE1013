// Lab 5, Task B2: Sign, parity and leap year
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
using namespace std;

int main()
{
    int n, year;

    cout << "Enter an integer: ";
    cin >> n;

    if (n > 0)
        cout << n << " is positive" << endl;
    else if (n < 0)
        cout << n << " is negative" << endl;
    else
        cout << n << " is zero" << endl;

    if (n % 2 == 0)
        cout << n << " is even" << endl;
    else
        cout << n << " is odd" << endl;

    cout << "Enter a year (1 or more): ";
    cin >> year;

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        cout << year << " is a leap year" << endl;
    else
        cout << year << " is not a leap year" << endl;

    return 0;
}
