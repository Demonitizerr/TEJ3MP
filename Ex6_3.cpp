/*
By: Anson Fung
Date: 2026/05/07

This program inputs floating point numbers and outputs statistics.
*/

#include <iostream>
using namespace std;

int main()
{
    double num;
    double sum = 0;
    double smallest, largest;
    int count = 0;

    cout << "Enter a number (0 to stop): ";
    cin >> num;

    if (num != 0)
    {
        smallest = num;
        largest = num;
    }

    while (num != 0)
    {
        sum = sum + num;
        count++;

        if (num < smallest)
        {
            smallest = num;
        }

        if (num > largest)
        {
            largest = num;
        }

        cout << "Enter a number (0 to stop): ";
        cin >> num;
    }

    if (count > 0)
    {
        cout << "Numbers entered: " << count << "\n";
        cout << "Smallest: " << smallest << "\n";
        cout << "Largest: " << largest << "\n";
        cout << "Average: " << sum / count << "\n";
    }
}