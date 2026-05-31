/*
By: Anson Fung
Date: 2026/05/07

This program inputs an integer and prints it in reverse order.
*/

#include <iostream>
using namespace std;

int main()
{
    int num;
    int digit;

    cout << "Enter an integer: ";
    cin >> num;

    while (num != 0)
    {
        digit = num % 10;
        cout << digit;
        num = num / 10;
    }

    cout << "\n";
}