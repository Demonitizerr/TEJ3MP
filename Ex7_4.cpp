/*
By: Anson Fung
Date: 2026/05/08

This program sums all numbers in a range.
*/

#include <iostream>
using namespace std;

int main()
{
    int start, end;
    int sum = 0;

    //Get range values
    cout << "Enter starting number: ";
    cin >> start;

    cout << "Enter ending number: ";
    cin >> end;

    //Add all numbers in range
    for (int i = start; i <= end; i++)
    {
        sum = sum + i;
    }

    cout << "Sum is: " << sum << "\n";
}