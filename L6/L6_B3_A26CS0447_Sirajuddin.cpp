// Lab 6, Task B3: Password strength
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    char password[50];

    cout << "Enter a password (up to 49 characters): ";
    cin.getline(password, 50);

    int len = strlen(password);
    bool hasLength = (len >= 8);
    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasPunct = false;

    for (int i = 0; i < len; i++)
    {
        if (isupper(password[i]))
            hasUpper = true;
        if (islower(password[i]))
            hasLower = true;
        if (isdigit(password[i]))
            hasDigit = true;
        if (ispunct(password[i]))
            hasPunct = true;
    }

    int passed = 0;
    if (hasLength) passed++;
    if (hasUpper) passed++;
    if (hasLower) passed++;
    if (hasDigit) passed++;
    if (hasPunct) passed++;

    cout << "At least 8 characters: " << (hasLength ? "PASS" : "FAIL") << endl;
    cout << "Upper-case letter: " << (hasUpper ? "PASS" : "FAIL") << endl;
    cout << "Lower-case letter: " << (hasLower ? "PASS" : "FAIL") << endl;
    cout << "Digit: " << (hasDigit ? "PASS" : "FAIL") << endl;
    cout << "Punctuation: " << (hasPunct ? "PASS" : "FAIL") << endl;

    cout << "Strength: ";
    if (passed == 5)
        cout << "Strong";
    else if (passed >= 3)
        cout << "Medium";
    else
        cout << "Weak";

    cout << " (" << passed << " of 5 rules passed)" << endl;

    return 0;
}
