/*
By: Anson Fung
Date: 2026/05/08

This program prints a multiplication table (1 to 12) for a user input number.
*/

#include <iostream>
using namespace std;

int main()
{
    int num;

    //Get number from user
    cout << "Enter a number: ";
    cin >> num;

    //Prints multiplication table
    for (int i = 1; i <= 12; i++)
    {
        cout << num << " x " << i << " = " << num * i << "\n";
    }
}