/*
By: Anson Fung
Date: 2026/05/08

This program finds all factors of a number.
*/

#include <iostream>
using namespace std;

int main()
{
    int num;

    //Get input
    cout << "Enter a number: ";
    cin >> num;

    //Check for possible factors
    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            cout << i << "\n";
        }
    }
}