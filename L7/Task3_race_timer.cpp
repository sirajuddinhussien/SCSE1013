#include <iostream>
using namespace std;

void splitSeconds(int total, int& hours, int& minutes, int& seconds);

int main () {
    int total, h = 0, m = 0, s = 0;

    cout << "Enter total seconds: ";
    cin >> total;

    splitSeconds(total, h, m, s);

    cout << total << " seconds = " << h << " h " << m << " m " << s << " s" << endl;

    return 0;
}

void splitSeconds(int total, int& hours, int& minutes, int& seconds)
{
    hours = total / 3600;
    minutes = (total % 3600) / 60;
    seconds = total % 60;
}