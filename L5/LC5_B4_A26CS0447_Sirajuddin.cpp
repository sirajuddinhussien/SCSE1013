// Lab 5, Task B4: Cafe menu
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
using namespace std;

int main()
{
    int choice;
    int total = 0;

    do
    {
        cout << "=== UTM Cafe ===" << endl;
        cout << "1. Nasi lemak  RM4" << endl;
        cout << "2. Mee goreng  RM5" << endl;
        cout << "3. Roti canai  RM2" << endl;
        cout << "4. Teh tarik   RM3" << endl;
        cout << "5. Pay and exit" << endl;

        do
        {
            cout << "Choice (1-5): ";
            cin >> choice;

            if (choice < 1 || choice > 5)
            {
                cout << "Invalid choice. Please enter 1 to 5." << endl;
            }
        } while (choice < 1 || choice > 5);

        switch (choice)
        {
            case 1:
                total += 4;
                cout << "Added Nasi lemak." << endl;
                break;
            case 2:
                total += 5;
                cout << "Added Mee goreng." << endl;
                break;
            case 3:
                total += 2;
                cout << "Added Roti canai." << endl;
                break;
            case 4:
                total += 3;
                cout << "Added Teh tarik." << endl;
                break;
        }
    } while (choice != 5);

    cout << "Total to pay: RM" << total << endl;

    return 0;
}
