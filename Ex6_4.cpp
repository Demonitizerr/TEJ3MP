/*
By: Anson Fung
Date: 2026/05/07

This program repeatedly asks for a password until the correct one is entered.
*/

#include <iostream>
using namespace std;

int main()
{
    string password = "hello123";
    string input;

    do
    {
        cout << "Enter password: ";
        cin >> input;

        if (input == password)
        {
            cout << "Access Granted\n";
        }
        else
        {
            cout << "Incorrect password\n";
        }

    } while (input != password);
}