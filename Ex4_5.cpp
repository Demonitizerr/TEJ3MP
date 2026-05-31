/*
By: Anson Fung
Date: 2026/05/07

This program simulates a restaurant bill, adds gratuity for large groups, adds tax, and calculates change for cash payments.
*/

#include <iostream>
using namespace std;

int main() {
    double bill, cash;
    int people;
    string payment;
    cout << "Enter bill amount: $";
    cin >> bill;
    cout << "How many people are in your group? ";
    cin >> people;
    if (people >= 8) {
        bill = bill * 1.15;
    }
    bill = bill * 1.13;
    cout << "Total to pay: $" << bill << endl;
    cout << "How would you like to pay? ";
    cin >> payment;
    if (payment == "cash") {
        cout << "How much cash will you use to pay? $";
        cin >> cash;

        cout << "Your change is: $" << cash - bill << endl;
    }
    cout << "Thank you for dining at our restaurant!" << endl;

    return 0;
}