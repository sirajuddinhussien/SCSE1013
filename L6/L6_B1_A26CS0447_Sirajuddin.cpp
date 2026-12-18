// Lab 6, Task B1: Quadratic solver
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double a, b, c;

    cout << "Enter a, b and c: ";
    cin >> a >> b >> c;

    if (a == 0)
    {
        cout << "Invalid input: a cannot be 0." << endl;
        return 0;
    }

    double discriminant = b * b - 4 * a * c;
    cout << "Discriminant = " << discriminant << endl;

    if (discriminant < 0)
    {
        cout << "No real roots." << endl;
    }
    
    else if (discriminant == 0)
    {
        double x = -b / (2 * a);
        cout << "One real root: x = " << x << endl;
    }

    else
    {
        double x1 = (-b + sqrt(discriminant)) / (2 * a);
        double x2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Two real roots: x1 = " << x1 << ", x2 = " << x2 << endl;
    }

    return 0;
}
