#include <iostream>
using namespace std;

int main() {
    int num, originalNum, reversedNum = 0, remainder;
    
    cout << "Enter a number: ";
    cin >> num;
    
    originalNum = num; // store original number
    
    while (num != 0) {
        remainder = num % 10;
        reversedNum = reversedNum * 10 + remainder;
        num /= 10;
    }
    
    if (originalNum == reversedNum)
        cout << originalNum << " is a palindrome number.";
    else
        cout << originalNum << " is not a palindrome number.";
    
    return 0;
}