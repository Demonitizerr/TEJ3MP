/*
By: Anson Fung
Date: 2026/05/07

This program inputs a mark and outputs the corresponding letter grade.
*/

#include <iostream>
using namespace std;

int main()
{
    int mark;

    cout << "Enter a mark (0-100): ";
    cin >> mark;

    if (mark >= 80)
    {
        cout << "A";
    }
    else if (mark >= 70)
    {
        cout << "B";
    }
    else if (mark >= 60)
    {
        cout << "C";
    }
    else if (mark >= 50)
    {
        cout << "D";
    }
    else
    {
        cout << "R";
    }

}