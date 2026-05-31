/*
By: Anson Fung
Date: 2026/05/08

This program prints all square numbers from 1 up to a number that the user inputs.
*/

#include <iostream>
using namespace std;

int main()
{
    int n;

    //Get user input
    cout << "Enter a number: ";
    cin >> n;

    //Print squares from 1 to n
    for (int i = 1; i <= n; i++)
    {
        if (i * i <= n)
        {
            cout << i * i << "\n";
        }
    }
}