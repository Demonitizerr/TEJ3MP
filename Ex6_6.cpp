/*
By: Anson Fung
Date: 2026/05/07

This program tracks sums and counts of even and odd numbers.
*/

#include <iostream>
using namespace std;

int main()
{
    int num;
    int evenCount = 0;
    int oddCount = 0;
    int evenSum = 0;
    int oddSum = 0;

    cout << "Enter an integer (0 to stop): ";
    cin >> num;

    while (num != 0)
    {
        if (num % 2 == 0)
        {
            evenCount++;
            evenSum = evenSum + num;
        }
        else
        {
            oddCount++;
            oddSum = oddSum + num;
        }

        cout << "Enter an integer (0 to stop): ";
        cin >> num;
    }

    cout << "Even numbers entered: " << evenCount << "\n";
    cout << "Odd numbers entered: " << oddCount << "\n";
    cout << "Sum of even numbers: " << evenSum << "\n";
    cout << "Sum of odd numbers: " << oddSum << "\n";
}