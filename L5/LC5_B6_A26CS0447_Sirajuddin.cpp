// Lab 5, Task B6: Sentinel loop
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
using namespace std;

int main()
{
    int num;
    int count = 0;
    int sum = 0;

    while (true)
    {
        cout << "Enter a positive number (-1 to stop): ";
        cin >> num;

        if (num == -1)
        {
            break;
        }

        if (num < 1)
        {
            cout << num << " is not positive, skipped." << endl;
            continue;
        }

        sum += num;
        count++;
    }

    if (count == 0)
    {
        cout << "No valid numbers were entered." << endl;
    }
    else
    {
        double average = static_cast<double>(sum) / count;
        cout << "Count = " << count << endl;
        cout << "Sum = " << sum << endl;
        cout << "Average = " << average << endl;
    }

    return 0;
}
