//successor and predecessor
#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    int successor = num + 1;
    int predecessor = num - 1;

    cout << "Predecessor: " << predecessor << endl;
    cout << "Successor: " << successor << endl;

    return 0;
}