// Task: B5 - type conversion: a correct average of three ints and the ASCII code of a char.
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
using namespace std;

int main()
{
    // TODO 1: declare three int variables and an int sum; read the three numbers with one prompt
    int num1, num2, num3, sum;
    cout << "Enter three integers: ";
    cin >> num1 >> num2 >> num3;
    sum = num1 + num2 + num3;

    // TODO 2: print sum / 3 and label it "Average without a cast"
    cout << "Average without a cast: " << sum / 3 << endl;

    // TODO 3: print static_cast<double>(sum) / 3 and label it "Average with static_cast"
    cout << "Average with static_cast: " << static_cast<double>(sum) / 3 << endl;

    // TODO 4: declare a char, read one letter, print the letter and static_cast<int>(letter)
    char letter;
    cout << "Enter a letter: ";
    cin >> letter;
    cout << "Letter: " << letter << ", ASCII code: " << static_cast<int>(letter) << endl;

    // TODO 5: print the NEXT letter: static_cast<char>(letter + 1)
    cout << "Next letter: " << static_cast<char>(letter + 1) << endl;
    return 0;
}
