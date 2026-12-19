// Task: B1 - read the length and width of a rectangle, then print its area and perimeter.
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
using namespace std;

int main()
{
    // TODO 1: declare four double variables: length, width, area, perimeter
    double length, width, area, perimeter;

    // TODO 2: print a prompt, then read length and width with ONE cin statement

    cout << "Enter the length and width of the rectangle: ";
    cin >> length >> width;
    
    // TODO 3: calculate area and perimeter
    area = length * width;
    perimeter = 2 * (length + width);
    
    // TODO 4: print "Area = ..." and "Perimeter = ..." on separate lines
    cout << "Area = " << area << endl;
    cout << "Perimeter = " << perimeter << endl;
    return 0;
}
