/*
By: Anson Fung
Date: 2026/05/07

This program inputs a whole number and outputs how many digits it has.
*/

#include <iostream>
using namespace std;

int main()
{
    int num;
    int count = 0;

    cout << "Enter a whole number: ";
    cin >> num;

    if (num < 0)
    {
        num = num * -1;
    }

    if (num == 0)
    {
        count = 1;
    }

    while (num > 0)
    {
        num = num / 10;
        count++;
    }

    cout << "The number has " << count << " digits.\n";
}