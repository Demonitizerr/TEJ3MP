/*
By: Anson Fung
Date: 2026/05/07

This program finds and prints the absolute value of a number.
*/

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (num < 0) {
        num = num * -1;
    }
    cout << "Absolute value: " << num << endl;
}