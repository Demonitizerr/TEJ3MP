/*
By: Anson Fung
Date: 2026/05/07

This program simulates a fast food register and adds HST only on orders $4 or more.
*/

#include <iostream>
using namespace std;

int main() {
    double price;
    cout << "Enter price: $";
    cin >> price;
    if (price >= 4.0) {
        price = price * 1.13;
    }
    cout << "Total price: $" << price;
}