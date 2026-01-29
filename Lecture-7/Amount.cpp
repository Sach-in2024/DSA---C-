#include <iostream>
using namespace std;

int main() {
    int amount;
    cout << "Enter amount: ";
    cin >> amount;

    int choice = 100;

    switch (choice) {

        case 100:
            cout << "100 ke note: " << amount / 100 << endl;
            amount = amount % 100;

        case 50:
            cout << "50 ke note: " << amount / 50 << endl;
            amount = amount % 50;

        case 20:
            cout << "20 ke note: " << amount / 20 << endl;
            amount = amount % 20;

        case 10:
            cout << "10 ke note: " << amount / 10 << endl;
            amount = amount % 10;
            break;

        default:
            cout << "Invalid amount" << endl;
    }

    return 0;
}
