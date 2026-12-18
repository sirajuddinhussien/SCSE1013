// Task: B4 - sizeof and limits of the basic types, plus wrap-around (overflow) demonstrations.
// Limits come from <climits> (CHAR_MIN, SHRT_MAX, INT_MAX, LONG_MAX ...) and <cfloat> (FLT_MAX, DBL_MAX).
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
#include <climits>
#include <cfloat>
using namespace std;

int main()
{
    cout << "char   : " << sizeof(char) << " byte(s), range " << CHAR_MIN << " to " << CHAR_MAX << endl;
    cout << "short  : " << sizeof(short) << " byte(s), range " << SHRT_MIN << " to " << SHRT_MAX << endl;

    // TODO 1: add one line each for int, long, float, double (use -FLT_MAX and FLT_MAX for float)
    cout << "int    : " << sizeof(int) << " byte(s), range " << INT_MIN << " to " << INT_MAX << endl;
    cout << "long   : " << sizeof(long) << " byte(s), range " << LONG_MIN << " to " << LONG_MAX << endl;
    cout << "float  : " << sizeof(float) << " byte(s), range " << -FLT_MAX << " to " << FLT_MAX << endl;
    cout << "double : " << sizeof(double) << " byte(s), range " << -DBL_MAX << " to " << DBL_MAX << endl;
    
    // TODO 2: add a line for bool: its size, and the values false and true
    cout << "bool   : " << sizeof(bool) << " byte(s), values false = " << false << ", true = " << true << endl;

    // TODO 3: print the literals 075, 0x75A and 1234L. Predict the three numbers first.
    cout << "Literals: 075 = " << 075 << ", 0x75A = " << 0x75A << ", 1234L = " << 1234L << endl;

    // TODO 4: unsigned char level = 254; then add 1 to it three times, printing
    //         static_cast<int>(level) after each addition. Then set level = 0, subtract 1, print.
    unsigned char level = 254;
    cout << "Initial level: " << static_cast<int>(level) << endl;
    level += 1;
    cout << "After adding 1: " << static_cast<int>(level) << endl;
    level += 1;
    cout << "After adding 1: " << static_cast<int>(level) << endl;
    level += 1;
    cout << "After adding 1: " << static_cast<int>(level) << endl;
    level = 0;
    level -= 1;
    cout << "After subtracting 1: " << static_cast<int>(level) << endl;

    // TODO 5: short small = 32767; add 1; print small.
    short small = 32767;
    small += 1;
    cout << "Small: " << small << endl;
    return 0;
}
