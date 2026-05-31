/*
By: Anson Fung
Date: 2026/05/07
This program checks whether one number is a factor of another number.
*/

#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter first whole number: ";
    cin >> num1;
    cout << "Enter second whole number: ";
    cin >> num2;
    if (num1 % num2 == 0) {
        cout << num2 << " is a factor of " << num1 << "\n";
    }
    if (num1 % num2 != 0) {
        cout << num2 << " is NOT a factor of " << num1 << "\n";
    }
}