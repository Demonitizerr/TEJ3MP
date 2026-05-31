/*
By: Anson Fung
Date: 2026/05/07

This program inputs a number and outputs how many digits it has.
*/

#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter a number (up to 4 digits): ";
    cin >> num;

    if (num < 0)
    {
        num = -num;
    }

    if (num <= 9)
    {
        cout << "The number has 1 digit." << endl;
    }
    else if (num <= 99)
    {
        cout << "The number has 2 digits." << endl;
    }
    else if (num <= 999)
    {
        cout << "The number has 3 digits." << endl;
    }
    else
    {
        cout << "The number has 4 digits." << endl;
    }
}