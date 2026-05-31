/*
By: Anson Fung
Date: 2026/05/08

This program shows the full calculation of a sum over a range.
*/

#include <iostream>
using namespace std;

int main()
{
    int start, end;
    int sum = 0;

    //Input range
    cout << "Enter starting number: ";
    cin >> start;

    cout << "Enter ending number: ";
    cin >> end;

    //Prints calculation
    for (int i = start; i <= end; i++)
    {
        sum = sum + i;

        cout << i;

        if (i != end)
        {
            cout << " + ";
        }
    }

    cout << " = " << sum << "\n";
}