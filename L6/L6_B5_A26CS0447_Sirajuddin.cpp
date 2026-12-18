// Lab 6, Task B5: Palindrome
// Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ  Matric: A26CS0447
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    char word[50];
    char upperWord[50];
    char reversedWord[50];

    cout << "Enter a word (up to 49 characters): ";
    cin.getline(word, 50);

    strcpy(upperWord, word);

    int len = strlen(upperWord);
    for (int i = 0; i < len; i++)
    {
        upperWord[i] = toupper(upperWord[i]);
    }

    for (int i = 0; i < len; i++)
    {
        reversedWord[i] = upperWord[len - 1 - i];
    }
    reversedWord[len] = '\0';

    if (strcmp(upperWord, reversedWord) == 0)
    {
        cout << "\"" << word << "\" is a palindrome." << endl;
    }
    else
    {
        cout << "\"" << word << "\" is not a palindrome." << endl;
    }

    return 0;
}
