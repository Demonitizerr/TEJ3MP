/*
By: Anson Fung
Date: 2026/05/07

This program inputs a year and determines whether it is a leap year or a regular year.
*/

#include <iostream>
using namespace std;

int main()
{
    int year;

    cout << "Enter a year: ";
    cin >> year;

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        cout << year << " is a leap year.\n";
    }
    else
    {
        cout << year << " is a regular year.\n";
    }
}