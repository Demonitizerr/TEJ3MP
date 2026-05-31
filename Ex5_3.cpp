/*
By: Anson Fung
Date: 2026/05/07

This program inputs a character and determines whether it is a vowel, consonant, or non-letter.
*/

#include <iostream>
using namespace std;

int main()
{
    char letter;

    cout << "Enter a single character: ";
    cin >> letter;

    if (letter == 'A' || letter == 'a' ||
        letter == 'E' || letter == 'e' ||
        letter == 'I' || letter == 'i' ||
        letter == 'O' || letter == 'o' ||
        letter == 'U' || letter == 'u')
    {
        cout << "This is a vowel.\n";
    }
    else if (letter == 'Y' || letter == 'y')
    {
        cout << "Y is sometimes a vowel.\n";
    }
    else if ((letter >= 'A' && letter <= 'Z') ||
             (letter >= 'a' && letter <= 'z'))
    {
        cout << "This is a consonant.\n";
    }
    else
    {
        cout << "This is a non-letter character.\n";
    }
}