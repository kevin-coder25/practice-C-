#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

float divide(float a, float b) {
    return a / b;
}

void printTable(int num) {
    for(int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }
}

int main() {
    int num1, num2;
    char op, choice, tab_choice;

    do {
        cout << "Enter 1st Number: ";
        cin >> num1;

        cout << "Enter 2nd Number: ";
        cin >> num2;

        cout << "Select operator (+ - * /): ";
        cin >> op;

        switch(op) {
            case '+':
                cout << "Sum = " << sum(num1, num2);
                break;

            case '-':
                cout << "Subtraction = " << sub(num1, num2);
                break;

            case '*':
                cout << "Multiplication = " << mul(num1, num2);
                break;

            case '/':
                if(num2 == 0)
                    cout << "Cannot divide by zero";
                else
                    cout << "Division = " << divide(num1, num2);
                break;

            default:
                cout << "Invalid operator";
        }

        cout << "\n\nPrint table? (Y/N): ";
        cin >> tab_choice;

        if(tab_choice == 'Y' || tab_choice == 'y') {
            int ch;
            cout << "1. First number\n2. Second number\n";
            cin >> ch;

            if(ch == 1 && num1 != 0)
                printTable(num1);
            else if(ch == 2 && num2 != 0)
                printTable(num2);
            else
                cout << "Number is zero";
        }

        cout << "\n\nPerform another task? (Y/N): ";
        cin >> choice;

    } while(choice == 'Y' || choice == 'y');

    return 0;
}