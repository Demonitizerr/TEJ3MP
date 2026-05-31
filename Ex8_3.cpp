/*
By: Anson Fung
Date: 2026/05/08

This program finds the greatest common factor of two positive numbers.
*/

#include <iostream>
using namespace std;

int main()
{
    int a, b;
    int gcf = 1;

    //Input first positive number
    cout << "Enter first positive number: ";
    cin >> a;

    while (a <= 0)
    {
        cout << "Enter first positive number: ";
        cin >> a;
    }

    //Input second positive number
    cout << "Enter second positive number: ";
    cin >> b;

    while (b <= 0)
    {
        cout << "Enter second positive number: ";
        cin >> b;
    }

    //Find gcf
    for (int i = 1; i <= a && i <= b; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            gcf = i;
        }
    }

    cout << "GCF is: " << gcf << "\n";
}