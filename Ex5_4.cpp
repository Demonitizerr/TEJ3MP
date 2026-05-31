/*
By: Anson Fung
Date: 2026/05/07

This program inputs values for a quadratic equation and determines the number of solutions.
*/

#include <iostream>
using namespace std;

int main()
{
    double a, b, c, solutions;

    cout << "Enter a: ";
    cin >> a;

    cout << "Enter b: ";
    cin >> b;

    cout << "Enter c: ";
    cin >> c;

    solutions = (b * b) - (4 * a * c);

    if (solutions > 0)
    {
        cout << "The equation has 2 solutions." << endl;
    }
    else if (solutions == 0)
    {
        cout << "The equation has 1 solution." << endl;
    }
    else
    {
        cout << "The equation has no real solutions." << endl;
    }
}