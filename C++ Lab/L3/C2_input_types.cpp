// Task: C2 - read an int, a double, a char, a C-string and a string, then print them back (Ch3, slide 43).
// Type fewer than 20 characters for the C-string: arrays and their limits come in Week 9.
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
#include <string>
using namespace std;

int main()
{
    // TODO 1: declare  int count;  double decimal;  char single;  char word[21];  string name;
    int count;
    double decimal;
    char single;
    char word[21];
    string name;

    // TODO 2: prompt for and read each one, in that order
    cout << "Enter an integer: ";
    cin >> count;
    cout << "Enter a double: ";
    cin >> decimal;
    cout << "Enter a character: ";
    cin >> single;
    cout << "Enter a C-string (fewer than 20 characters): ";
    cin >> word;
    cout << "Enter a string: ";
    cin.ignore(); // Ignore the newline character left by previous input
    getline(cin, name);

    // TODO 3: print all five values back, one per line, with labels
    cout << "Integer: " << count << endl;
    cout << "Double: " << decimal << endl;
    cout << "Character: " << single << endl;
    cout << "C-string: " << word << endl;
    cout << "String: " << name << endl;

    return 0;
}
