#include <iostream>
using namespace std;

int main() {
    int kBalance = 100000;
    int kWithdraw, kTransfer, kOptions;
    int kAccount;
    char choice;

    do {
        cout << "\n================ ATM MENU ================\n";
        cout << "1. Withdraw\n";
        cout << "2. Transfer\n";
        cout << "3. Balance Inquiry\n";
        cout << "4. Exit\n";
        cout << "Select an option: ";
        cin >> kOptions;

        switch (kOptions) {

        case 1: {
            cout << "\nWithdraw";
            cout << "\nEnter account number: ";
            cin >> kAccount;

            cout << "Enter withdrawal amount: ";
            cin >> kWithdraw;

            if (kWithdraw <= kBalance) {
                kBalance -= kWithdraw;
                cout << "\nCollect your cash: " << kWithdraw;
                cout << "\nRemaining Balance = " << kBalance;
            } else {
                cout << "\nInsufficient Balance!";
            }
            break;
        }

        case 2: {
            int kOpt;
            cout << "\nTransfer to other account";
            cout << "\nEnter account number: ";
            cin >> kAccount;

            cout << "Enter amount to transfer: ";
            cin >> kTransfer;

            if (kTransfer > kBalance) {
                cout << "\nInsufficient Balance!";
                break;
            }

            cout << "\nYou are transferring " << kTransfer
                 << " to Account Number " << kAccount;

            cout << "\nSelect an option:\n1. Proceed\n2. Cancel\n";
            cin >> kOpt;

            switch (kOpt) {
            case 1:
                kBalance -= kTransfer;
                cout << "\nAmount Transferred: " << kTransfer;
                cout << "\nRemaining Balance = " << kBalance;
                break;

            case 2:
                cout << "\nTransaction Cancelled";
                break;

            default:
                cout << "\nInvalid option";
            }
            break;
        }

        case 3:
            cout << "\nBalance Inquiry";
            cout << "\nAccount Balance: " << kBalance;
            break;

        case 4:
            cout << "\nThank you for using this ATM!";
            return 0;

        default:
            cout << "\nInvalid option! Try again.";
        }

        cout << "\n\nDo you want to perform another transaction? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    cout << "\nThank you for using this ATM!";
    return 0;
}