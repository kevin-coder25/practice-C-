#include <iostream>
using namespace std;

int main() {
    int num;
    cout<<"Enter a number \n";
    cin>>num;
    if (num>0){
        cout<<"\nPositive";
    }else if (num<0){
        cout<<"\nNegative";
    }else if (num==0){
        cout<<"\nZero";
    }
    return 0;
}