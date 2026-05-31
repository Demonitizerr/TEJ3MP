/*
By: Anson Fung
Date: 2026/05/08

This program prints a Fibonacci sequence of n terms.
*/

#include <iostream>
using namespace std;

int main()
{
    int n;

    //Obtain valid input
    cout << "Enter a number(Must be greater than 3): ";
    cin >> n;

    while (n < 3)
    {
        cout << "Number too small. Enter 3 or more: ";
        cin >> n;
    }

    //First two numbers
    int a = 1;
    int b = 1;
    int next;

    //Output first two terms
    cout << a << "\n";
    cout << b << "\n";

    //Generate remaining terms
    for (int i = 3; i <= n; i++)
    {
        next = a + b;
        cout << next << "\n";

        a = b;
        b = next;
    }
}