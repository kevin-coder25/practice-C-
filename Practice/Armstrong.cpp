#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter the limit: ";
    cin >> n;

    cout << "Armstrong numbers are:\n";

    for (int i = 1; i <= n; i++) {
        int temp = i, digits = 0, sum = 0;

        // count digits
        while (temp > 0) {
            digits++;
            temp /= 10;
        }

        temp = i;

        // calculate sum of powers
        while (temp > 0) {
            int digit = temp % 10;
            sum += pow(digit, digits);
            temp /= 10;
        }

        if (sum == i)
            cout << i << " ";
    }

    return 0;
}