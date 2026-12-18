// Lab 6, Task B2: Distance and circle
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x1, y1, x2, y2;

    cout << "Enter point A (x y): ";
    cin >> x1 >> y1;

    cout << "Enter point B (x y): ";
    cin >> x2 >> y2;

    double distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    cout << "Distance between A and B = " << distance << endl;

    double radius;
    cout << "Enter a circle radius: ";
    cin >> radius;

    if (radius < 0)
    {
        cout << "Invalid radius: radius cannot be negative." << endl;
        return 0;
    }

    const double PI = acos(-1.0);
    double area = PI * pow(radius, 2);
    cout << "Circle area = " << area << endl;

    return 0;
}
