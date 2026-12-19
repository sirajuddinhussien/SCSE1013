// Lab 5, Task B3: Table and average
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
using namespace std;

int main()
{
    int tableNum;
    cout << "Enter a number for its table: ";
    cin >> tableNum;

    for (int i = 1; i <= 10; i++)
    {
        cout << tableNum << " x " << i << " = " << tableNum * i << endl;
    }

    int n;
    cout << "How many numbers? ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Nothing to add." << endl;
        return 0;
    }

    int count = 1;
    int value;
    int sum = 0;

    while (count <= n)
    {
        cout << "Number " << count << ": ";
        cin >> value;
        sum += value;
        count++;
    }

    double average = static_cast<double>(sum) / n;
    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}
