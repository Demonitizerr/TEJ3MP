/*
By: Anson Fung
Date: 2026/05/07

This program checks whether a positive number has one digit or more than one digit.
*/

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a positive number: ";
    cin >> num;

    cout << "Your number has ";
    if (num >= 10) {
        cout << "more than ";
    }
    cout << "one digit";
}