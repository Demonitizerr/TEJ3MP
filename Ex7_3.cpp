/*
By: Anson Fung
Date: 2026/05/08

This program calculates the factorial of a number!
*/

#include <iostream>
using namespace std;

int main()
{
    int num;
    int fact = 1;

    //Input number
    cout << "Enter a number: ";
    cin >> num;

    //Multiply all numbers from 1 to num
    for (int i = 1; i <= num; i++)
    {
        fact = fact * i;
    }

    cout << "Factorial is: " << fact << "\n";
}