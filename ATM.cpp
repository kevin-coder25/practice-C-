#include <iostream>
using namespace std;

int main() {
    int balance = 10000, withdraw;

    cout << "Enter amount to withdraw: ";
    cin >> withdraw;

    if (withdraw <= balance) {
        if (withdraw % 500 == 0) {
            balance -= withdraw;
            cout << "Withdrawal successful\nRemaining Balance: " << balance;
        } else {
            cout << "Enter amount in multiples of 500";
        }
    } else {
        cout << "Insufficient Balance";
    }

    return 0;
}