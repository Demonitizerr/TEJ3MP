/*
By: Anson Fung
Date: 2026/05/08

This program checks whether a number is prime or not.
*/

#include <iostream>
using namespace std;

int main()
{
    int num;
    bool isPrime = true;

    //Input number
    cout << "Enter a number: ";
    cin >> num;

    //Basic check of if num is less than or equal to 1
    if (num <= 1)
    {
        isPrime = false;
    }
    else
    {
        //Check for factors
        for (int i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                isPrime = false;
            }
        }
    }

    //Output result
    if (isPrime)
    {
        cout << "Prime\n";
    }
    else
    {
        cout << "Not a prime\n";
    }
}