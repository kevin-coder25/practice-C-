#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3;
    cout<<"Enter 3 numbers ";
    cin>>num1>>num2>>num3;
    int largest = num1;
    if ((num2 > largest)&& (num2>num3)){
        largest = num2;
    }else if ((num3 > largest)&&(num3>num2)){
        largest = num3;
    }
    cout<<largest;
    return 0;
}