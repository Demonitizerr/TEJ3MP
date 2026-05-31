/*
By: Anson Fung
Date: 2026/05/08

This program converts a binary number into decimal.
*/

#include <iostream>
using namespace std;

int main()
{
    int binary, temp, decimal, place;

    //input valid binary number
    cout << "Enter a binary number: ";
    cin >> binary;
    bool valid = false;
    while (valid == false)
    {
        temp = binary;
        valid = true;

        //check if number is binary
        while (temp > 0)
        {
            int digit = temp % 10;

            if (digit != 0 && digit != 1)
            {
                valid = false;
            }

            temp = temp / 10;
        }

        if (valid == false)
        {
            cout << "Invalid binary number. Try again: ";
            cin >> binary;
        }
    }
    //Convert to decimal
    decimal = 0;
    place = 1;

    while (binary > 0)
    {
        int digit = binary % 10;
        decimal = decimal + digit * place;
        place = place * 2;
        binary = binary / 10;
    }
    cout << "Decimal value: " << decimal << "\n";
}