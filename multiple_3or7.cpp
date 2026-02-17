#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter number";
    cin>>n;
    if (n%3==0){
        cout<<"Multiple of 3";
    }
    else if (n%7==0){
        cout<<"Multiple of 7";
    }
    else {
        cout<<"Error";
    }
    return 0;
}