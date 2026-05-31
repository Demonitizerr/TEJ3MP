/*
By: Anson Fung
Date: 2026/05/07

This program inputs a conversion rate and outputs the converted rate
*/



#include <bits/stdc++.h>
using namespace std;

int main() {
	double rate, amount;
	amount = 1;
	cout << "Input Exchange Rate(1 CAD = __USD): ";
	cin >> rate;
	cout << "\n";
	while (amount != 0) {
		cout << "Input CAD: ";
		cin >> amount;
		cout << "Exchanged Rate: "<< amount*rate << "\n";

	}
}
