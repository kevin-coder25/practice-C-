#include <iostream>
using namespace std;

int main() { 
    
    int ali[5];

    // Taking input
    for (int i = 0; i < 5; i++) {
        cin >> ali[i];
    }

    // Printing output
    cout << "Array values are: ";
    for (int i = 0; i < 5; i++) {
        cout << ali[i] << "\n";
    }

    return 0;
}