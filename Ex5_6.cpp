/*
By: Anson Fung
Date: 2026/05/07

This program asks a multiple choice question and outputs a response based on the user's choice.
*/

#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "What is your favourite school subject?\n";
    cout << "1. Math\n";
    cout << "2. Science\n";
    cout << "3. English\n";
    cout << "4. Computer Science\n";
    cout << "5. Art\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            cout << "Math is very useful.\n";
            break;

        case 2:
            cout << "Science helps explain the world.\n";
            break;

        case 3:
            cout << "English improves communication.\n";
            break;

        case 4:
            cout << "Computer Science is a great skill to learn.\n";
            break;

        case 5:
            cout << "Art encourages creativity.\n";
            break;

        default:
            cout << "Invalid choice.\n";
    }
}